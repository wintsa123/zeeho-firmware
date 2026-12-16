// 功能：显示 shost_state。
// 名称：show_shost_state
// 地址：0xc059d4a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_shost_state(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 1;
  while (*(int *)(param_1 + -0x13c) != iVar1) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 7) {
      return -0x16;
    }
    iVar1 = (&DAT_c06ef0a0)[iVar2 * 2];
  }
  if (*(char **)(&UNK_c06ef0a4 + iVar2 * 8) == (char *)0x0) {
    return -0x16;
  }
  iVar1 = snprintf(param_3,0x14,"%s\n",*(char **)(&UNK_c06ef0a4 + iVar2 * 8));
  return iVar1;
}
