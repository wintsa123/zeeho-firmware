// 功能：初始化 IPv4 分片核心：初始化 ip4-frags 分片管理器、注册 sysctl 表和 pernet 子系统，失败时触发 panic。
// 名称：ipfrag_init
// 地址：0xc07ef21e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ipfrag_init(void)

{
  int iVar1;

  _DAT_c084d10c = 0xc0653fc1;
  _DAT_c084d110 = 0xc0653fb5;
  _DAT_c084d108 = 0x90;
  _DAT_c084d114 = 0xc0653ea1;
  _DAT_c084d11c = "ip4-frags";
  mmioset((void *)0xc084d120,0,0x28);
  _DAT_c084d124 = 0x14;
  _DAT_c084d128 = 4;
  DAT_c084d141 = 1;
  _DAT_c084d148 = 0xc065375d;
  _DAT_c084d14c = 0xc06537d9;
  _DAT_c084d150 = 0xc0653e89;
  iVar1 = inet_frags_init(&DAT_c084d108);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    panic("IP: failed to allocate ip4_frags cache\n");
  }
  register_net_sysctl(&DAT_c082e2c8,&DAT_c078690c,&DAT_c082ffd4);
  register_pernet_subsys(&DAT_c083001c);
  return;
}
