// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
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
