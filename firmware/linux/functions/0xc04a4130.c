// 功能：复制 fd_bitmaps。
// 名称：copy_fd_bitmaps
// 地址：0xc04a4130
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_fd_bitmaps(int *param_1,int param_2,uint param_3)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  uint uVar4;

  uVar4 = param_3 >> 3;
  iVar2 = *param_1;
  mmiocpy((void *)param_1[3],*(void **)(param_2 + 0xc),uVar4);
  if (iVar2 - param_3 < 8) {
    mmiocpy((void *)param_1[2],*(void **)(param_2 + 8),uVar4);
  }
  else {
    uVar3 = iVar2 - param_3 >> 3;
    __memzero(param_1[3] + uVar4,uVar3);
    mmiocpy((void *)param_1[2],*(void **)(param_2 + 8),uVar4);
    __memzero(param_1[2] + uVar4,uVar3);
  }
  uVar4 = (param_3 + 0x1f >> 5) + 0x1f >> 5;
  __n = uVar4 * 4;
  sVar1 = ((*param_1 + 0x1fU >> 5) + 0x1f >> 5) * 4;
  mmiocpy((void *)param_1[4],*(void **)(param_2 + 0x10),__n);
  if (sVar1 == __n) {
    return;
  }
  __memzero(param_1[4] + __n,sVar1 + uVar4 * -4);
  return;
}
