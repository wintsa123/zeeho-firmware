// 功能：读取 abs_bbt。
// 名称：read_abs_bbt
// 地址：0xc05b2370
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_abs_bbt(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  if ((*param_3 & 0x80) == 0) {
    uVar2 = *(uint *)(param_1 + 0x2a4);
    iVar7 = read_bbt(param_1,param_2,param_3[1],
                     *(uint *)(param_1 + 8) >> (uVar2 & 0xff) |
                     *(uint *)(param_1 + 0xc) << (0x20 - uVar2 & 0xff) |
                     *(uint *)(param_1 + 0xc) >> (uVar2 - 0x20 & 0xff),param_3,0);
    return iVar7;
  }
  iVar7 = *(int *)(param_1 + 0x2ac);
  if (0 < iVar7) {
    uVar5 = *(uint *)(param_1 + 0x2a4);
    uVar8 = *(uint *)(param_1 + 0x2b0) >> (uVar5 & 0xff);
    uVar2 = 0x20 - uVar5;
    uVar5 = uVar5 - 0x20;
    uVar3 = *(uint *)(param_1 + 0x2b4);
    iVar6 = 0;
    iVar4 = 1;
    do {
      if (iVar4 + -1 == param_4 || param_4 == -1) {
        iVar7 = read_bbt(param_1,param_2,param_3[iVar4],
                         uVar8 | uVar3 << (uVar2 & 0xff) | uVar3 >> (uVar5 & 0xff),param_3,iVar6);
        if (iVar7 != 0) {
          return iVar7;
        }
        uVar5 = *(uint *)(param_1 + 0x2a4);
        uVar3 = *(uint *)(param_1 + 0x2b4);
        uVar8 = *(uint *)(param_1 + 0x2b0) >> (uVar5 & 0xff);
        iVar7 = *(int *)(param_1 + 0x2ac);
        uVar2 = 0x20 - uVar5;
        uVar5 = uVar5 - 0x20;
      }
      iVar6 = iVar6 + (uVar8 | uVar3 << (uVar2 & 0xff) | uVar3 >> (uVar5 & 0xff));
      bVar1 = iVar4 < iVar7;
      iVar4 = iVar4 + 1;
    } while (bVar1);
  }
  return 0;
}
