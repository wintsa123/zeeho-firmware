// 功能：构建 zonelists。
// 名称：build_zonelists
// 地址：0xc0465350
// 组件：Linux
// 反编译器：Ghidra 12.2

void build_zonelists(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar4 = 2;
  iVar6 = *(int *)(param_1 + 0x5ec);
  iVar1 = 2;
  iVar2 = 0;
  do {
    iVar3 = iVar1 + -1;
    iVar5 = param_1 + iVar2 * 8;
    iVar1 = 1;
    iVar3 = iVar3 * 0x2e0 + param_1;
    if (*(int *)(iVar3 + 0x28) != 0) {
      *(int *)(iVar5 + 0x5c0) = iVar3;
      iVar2 = iVar2 + 1;
      *(int *)(iVar5 + 0x5c4) = (iVar3 - *(int *)(iVar3 + 0x18) >> 5) * -0x1642c859;
    }
    bVar7 = iVar4 != 1;
    iVar4 = 1;
  } while (bVar7);
  if (iVar6 + 1 < 1) {
    iVar1 = 2;
    iVar4 = 2;
    do {
      iVar4 = iVar4 + -1;
      iVar3 = param_1 + iVar2 * 8;
      if ((&DAT_c0833ee0)[iVar4 * 0xb8] != 0) {
        *(undefined4 **)(iVar3 + 0x5c0) = &DAT_c0833eb8 + iVar4 * 0xb8;
        iVar2 = iVar2 + 1;
        *(int *)(iVar3 + 0x5c4) =
             ((int)(&DAT_c0833eb8 + iVar4 * 0xb8) - (&DAT_c0833ed0)[iVar4 * 0xb8] >> 5) *
             -0x1642c859;
      }
      bVar7 = iVar1 != 1;
      iVar1 = 1;
      iVar4 = 1;
    } while (bVar7);
  }
  if (0 < iVar6) {
    iVar1 = 0;
    do {
      if (iVar1 == 0) {
        iVar3 = 2;
        iVar4 = 2;
        do {
          iVar4 = iVar4 + -1;
          iVar5 = param_1 + iVar2 * 8;
          if ((&DAT_c0833ee0)[iVar4 * 0xb8] != 0) {
            *(undefined4 **)(iVar5 + 0x5c0) = &DAT_c0833eb8 + iVar4 * 0xb8;
            iVar2 = iVar2 + 1;
            *(int *)(iVar5 + 0x5c4) =
                 ((int)(&DAT_c0833eb8 + iVar4 * 0xb8) - (&DAT_c0833ed0)[iVar4 * 0xb8] >> 5) *
                 -0x1642c859;
          }
          bVar7 = iVar3 != 1;
          iVar3 = 1;
          iVar4 = 1;
        } while (bVar7);
      }
      iVar1 = iVar1 + 1;
    } while (iVar6 != iVar1);
  }
  param_1 = param_1 + iVar2 * 8;
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  *(undefined4 *)(param_1 + 0x5c4) = 0;
  return;
}
