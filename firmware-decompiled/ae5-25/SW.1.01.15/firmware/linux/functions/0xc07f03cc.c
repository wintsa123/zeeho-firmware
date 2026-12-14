// 功能：判断网卡是否适合作为 IP 自动配置目标：要求设备非回环、具备广播或点对点标志，且名称不是 dummy。
// 名称：ic_is_init_dev
// 地址：0xc07f03cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07f03e2) */

bool ic_is_init_dev(char *param_1)

{
  int iVar1;
  bool bVar2;

  if (((int)(*(uint *)(param_1 + 0x140) << 0x1c) < 0) || ((*(uint *)(param_1 + 0x140) & 0x12) == 0))
  {
    bVar2 = false;
  }
  else {
    iVar1 = strncmp(param_1,"dummy",5);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
