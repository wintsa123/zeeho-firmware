// 功能：设置 name。
// 名称：set_name
// 地址：0xc060d1c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int set_name(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_110 [255];
  undefined1 uStack_11;

  iVar1 = strncpy_from_user(acStack_110,param_2,0x100);
  if (-1 < iVar1) {
    if (iVar1 == 0x100) {
      uStack_11 = 0;
    }
    mutex_lock(&DAT_c082ddc4);
    if (*(int *)(param_1 + 0x114) == 0) {
      strcpy((char *)(param_1 + 0xb),acStack_110);
      iVar1 = 0;
    }
    else {
      iVar1 = -0x16;
    }
    mutex_unlock(&DAT_c082ddc4);
  }
  return iVar1;
}
