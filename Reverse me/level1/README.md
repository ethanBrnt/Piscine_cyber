# Level1

J'essaye d'abord des outils basique sous linux

``` bash
➜  binary git:(main) ✗ ./level1
Please enter key: hey
Nope.

➜  binary git:(main) ✗ nm ./level1
000001cc r __abi_tag
00004024 B __bss_start
00004024 b completed.0
         w __cxa_finalize@GLIBC_2.1.3
0000401c D __data_start
0000401c W data_start
000010d0 t deregister_tm_clones
00001160 t __do_global_dtors_aux
00003ef8 d __do_global_dtors_aux_fini_array_entry
00004020 D __dso_handle
00003efc d _DYNAMIC
00004024 D _edata
00004028 B _end
0000127c T _fini
00002000 R _fp_hw
000011b0 t frame_dummy
00003ef4 d __frame_dummy_init_array_entry
000020f4 r __FRAME_END__
00004000 d _GLOBAL_OFFSET_TABLE_
         w __gmon_start__
00002040 r __GNU_EH_FRAME_HDR
00001000 T _init
00002004 R _IO_stdin_used
         U __isoc99_scanf@GLIBC_2.7
         w _ITM_deregisterTMCloneTable
         w _ITM_registerTMCloneTable
         U __libc_start_main@GLIBC_2.34
000011c0 T main
         U printf@GLIBC_2.0
00001110 t register_tm_clones
00001090 T _start
         U strcmp@GLIBC_2.0
00004024 D __TMC_END__
000010c0 T __x86.get_pc_thunk.bx
000011b9 T __x86.get_pc_thunk.dx

➜  binary git:(main) ✗ strace ./level1
execve("./level1", ["./level1"], 0x7ffd0d733720 /* 60 vars */) = 0
[ Process PID=1542169 runs in 32 bit mode. ]
brk(NULL)                               = 0x56c17000
arch_prctl(0x3001 /* ARCH_??? */, 0xffd2cdc8) = -1 EINVAL (Invalid argument)
mmap2(NULL, 8192, PROT_READ|PROT_WRITE, MAP_PRIVATE|MAP_ANONYMOUS, -1, 0) = 0xf7f39000
access("/etc/ld.so.nohwcap", F_OK)      = -1 ENOENT (No such file or directory)
access("/etc/ld.so.preload", R_OK)      = -1 ENOENT (No such file or directory)
openat(AT_FDCWD, "/etc/ld.so.cache", O_RDONLY|O_LARGEFILE|O_CLOEXEC) = 3
statx(3, "", AT_STATX_SYNC_AS_STAT|AT_NO_AUTOMOUNT|AT_EMPTY_PATH, STATX_BASIC_STATS, {stx_mask=STATX_BASIC_STATS|STATX_MNT_ID, stx_attributes=0, stx_mode=S_IFREG|0644, stx_size=117384, ...}) = 0
mmap2(NULL, 117384, PROT_READ, MAP_PRIVATE, 3, 0) = 0xf7f1c000
close(3)                                = 0
access("/etc/ld.so.nohwcap", F_OK)      = -1 ENOENT (No such file or directory)
openat(AT_FDCWD, "/lib32/libc.so.6", O_RDONLY|O_LARGEFILE|O_CLOEXEC) = 3
read(3, "\177ELF\1\1\1\3\0\0\0\0\0\0\0\0\3\0\3\0\1\0\0\0`\27\2\0004\0\0\0"..., 512) = 512
pread64(3, "\4\0\0\0\24\0\0\0\3\0\0\0GNU\0C6I\324\35\343\10\17E<\353\330\225Z=\314"..., 96, 468) = 96
statx(3, "", AT_STATX_SYNC_AS_STAT|AT_NO_AUTOMOUNT|AT_EMPTY_PATH, STATX_BASIC_STATS, {stx_mask=STATX_BASIC_STATS|STATX_MNT_ID, stx_attributes=0, stx_mode=S_IFREG|0755, stx_size=2258024, ...}) = 0
mmap2(NULL, 2295740, PROT_READ, MAP_PRIVATE|MAP_DENYWRITE, 3, 0) = 0xf7ceb000
mprotect(0xf7d0b000, 2113536, PROT_NONE) = 0
mmap2(0xf7d0b000, 1564672, PROT_READ|PROT_EXEC, MAP_PRIVATE|MAP_FIXED|MAP_DENYWRITE, 3, 0x20000) = 0xf7d0b000
mmap2(0xf7e89000, 544768, PROT_READ, MAP_PRIVATE|MAP_FIXED|MAP_DENYWRITE, 3, 0x19e000) = 0xf7e89000
mmap2(0xf7f0f000, 12288, PROT_READ|PROT_WRITE, MAP_PRIVATE|MAP_FIXED|MAP_DENYWRITE, 3, 0x223000) = 0xf7f0f000
mmap2(0xf7f12000, 38844, PROT_READ|PROT_WRITE, MAP_PRIVATE|MAP_FIXED|MAP_ANONYMOUS, -1, 0) = 0xf7f12000
close(3)                                = 0
set_thread_area({entry_number=-1, base_addr=0xf7f3a500, limit=0x0fffff, seg_32bit=1, contents=0, read_exec_only=0, limit_in_pages=1, seg_not_present=0, useable=1}) = 0 (entry_number=12)
set_tid_address(0xf7f3a568)             = 1542169
set_robust_list(0xf7f3a570, 12)         = 0
rseq(0xf7f3aa20, 0x20, 0, 0x53053053)   = 0
mprotect(0xf7f0f000, 8192, PROT_READ)   = 0
mprotect(0x5658c000, 4096, PROT_READ)   = 0
mprotect(0xf7f76000, 8192, PROT_READ)   = 0
ugetrlimit(RLIMIT_STACK, {rlim_cur=8192*1024, rlim_max=RLIM_INFINITY}) = 0
munmap(0xf7f1c000, 117384)              = 0
statx(1, "", AT_STATX_SYNC_AS_STAT|AT_NO_AUTOMOUNT|AT_EMPTY_PATH, STATX_BASIC_STATS, {stx_mask=STATX_BASIC_STATS|STATX_MNT_ID, stx_attributes=0, stx_mode=S_IFCHR|0620, stx_size=0, ...}) = 0
getrandom("\xa4\x9e\x74\xdc", 4, GRND_NONBLOCK) = 4
brk(NULL)                               = 0x56c17000
brk(0x56c38000)                         = 0x56c38000
brk(0x56c39000)                         = 0x56c39000
statx(0, "", AT_STATX_SYNC_AS_STAT|AT_NO_AUTOMOUNT|AT_EMPTY_PATH, STATX_BASIC_STATS, {stx_mask=STATX_BASIC_STATS|STATX_MNT_ID, stx_attributes=0, stx_mode=S_IFCHR|0620, stx_size=0, ...}) = 0
write(1, "Please enter key: ", 18Please enter key: )      = 18
read(0, hey
"hey\n", 1024)                  = 4
write(1, "Nope.\n", 6Nope.
)                  = 6
_llseek(0, -1, 0xffd2cce0, SEEK_CUR)    = -1 ESPIPE (Illegal seek)
exit_group(0)                           = ?
+++ exited with 0 +++

```

Décompilation avec https://dogbolt.org
``` c
//----- (000011C0) --------------------------------------------------------
int __cdecl main(int argc, const char **argv, const char **envp)
{
  char v4[114]; // [esp+Eh] [ebp-7Ah] BYREF
  int v5; // [esp+80h] [ebp-8h]

  v5 = 0;
  strcpy(v4, "__stack_check");
  printf("Please enter key: ");
  __isoc99_scanf("%s", &v4[14]);
  if ( strcmp(&v4[14], v4) == 0 )
    printf("Good job.\n");
  else
    printf("Nope.\n");
  return 0;
}
```

``` bash
➜  binary git:(main) ✗ ./level1 
Please enter key: __stack_check
Good job.
```