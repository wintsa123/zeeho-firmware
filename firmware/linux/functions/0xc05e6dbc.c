// 功能：复制 abs。
// 名称：copy_abs
// 地址：0xc05e6dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_abs(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = *(int *)(param_1 + 0xec);
  if ((iVar5 != 0) && ((int)((*(uint *)(param_1 + 0x84) >> (param_3 & 0x1f)) << 0x1f) < 0)) {
    puVar4 = (undefined4 *)(param_3 * 0x18 + iVar5);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    puVar6 = (undefined4 *)(iVar5 + param_2 * 0x18);
    *puVar6 = *puVar4;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    uVar1 = puVar4[5];
    puVar6[4] = puVar4[4];
    puVar6[5] = uVar1;
    *(undefined4 *)(param_2 * 0x18 + *(int *)(param_1 + 0xec) + 0xc) = 0;
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 1 << (param_2 & 0xff);
  }
  return;
}
