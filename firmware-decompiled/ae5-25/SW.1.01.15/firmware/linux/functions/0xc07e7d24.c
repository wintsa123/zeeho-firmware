// 功能：读取 filesystem_list。
// 名称：get_filesystem_list
// 地址：0xc07e7d24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint get_filesystem_list(int param_1)

{
  int iVar1;
  char *param2;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = _DAT_c0844868;
  for (uVar2 = 0; (puVar3 != (undefined4 *)0x0 && (uVar2 < 0xfb0)); uVar2 = uVar2 + iVar1) {
    if ((puVar3[1] & 1) == 0) {
      param2 = "nodev";
    }
    else {
      param2 = "";
    }
    iVar1 = sprintf((char *)(param_1 + uVar2),"%s\t%s\n",param2,(char *)*puVar3);
    puVar3 = (undefined4 *)puVar3[5];
  }
  return uVar2;
}
