FROM nginx

COPY entrypoint.sh /entrypoint.sh
RUN chmod +x /entrypoint.sh

RUN apt update && apt install -y tor openssh-server ssh && mkdir -p /run/sshd

RUN useradd -m -s /bin/bash onionuser

COPY index.html /var/www/html/
COPY torrc /etc/tor/torrc
COPY nginx.conf /etc/nginx/conf.d/default.conf
COPY sshd_config /etc/ssh/sshd_config

EXPOSE 80 4242

ENTRYPOINT ["/entrypoint.sh"]
