#!/bin/bash
set -e

PASS="${SSH_PASS:?Password needed>}"
echo "onionuser:${PASS}" | chpasswd

unset SSH_PASS PASS

su -s /bin/sh debian-tor -c "tor &"

/usr/sbin/sshd

exec nginx -g "daemon off;"