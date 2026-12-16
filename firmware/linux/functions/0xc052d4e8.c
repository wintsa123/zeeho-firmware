// 功能：向 I/O 端口连续写入 16 位半字的底层例程，源地址未对齐时逐字节移位拼装半字
// 名称：__raw_writesw
// 地址：0xc052d4e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __raw_writesw(ushort *param_1,ushort *param_2,uint param_3)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  while( true ) {
    if (param_3 == 0) {
      return;
    }
    if (((uint)param_2 & 3) == 0) break;
    if (((uint)param_2 & 1) != 0) {
      iVar4 = *(int *)((int)param_2 - ((uint)param_2 & 3));
      piVar2 = (int *)((int)param_2 - iVar4);
      if (((uint)param_2 & 2) == 0) {
        param_3 = param_3 - 2;
        if (-1 < (int)param_3) goto LAB_c052d576;
      }
      else {
        param_3 = param_3 - 1;
        iVar5 = iVar4;
        while( true ) {
          piVar2 = piVar2 + 1;
          iVar4 = *piVar2;
          param_3 = param_3 - 2;
          *param_1 = (ushort)(byte)((uint)iVar5 >> 0x18) | (ushort)(iVar4 << 8);
          if ((int)param_3 < 0) break;
LAB_c052d576:
          *param_1 = (ushort)((uint)iVar4 >> 8);
          iVar5 = iVar4;
        }
        param_3 = param_3 & 1;
      }
      if (param_3 != 0) {
        *param_1 = (ushort)((uint)iVar4 >> 8);
      }
      return;
    }
    param_3 = param_3 - 1;
    *param_1 = *param_2;
    param_2 = param_2 + 1;
  }
  while (param_3 = param_3 - 8, -1 < (int)param_3) {
    uVar3 = *(undefined4 *)param_2;
    uVar6 = *(undefined4 *)(param_2 + 2);
    uVar7 = *(undefined4 *)(param_2 + 4);
    uVar8 = *(undefined4 *)(param_2 + 6);
    param_2 = param_2 + 8;
    *param_1 = (ushort)uVar3;
    *param_1 = (ushort)((uint)uVar3 >> 0x10);
    *param_1 = (ushort)uVar6;
    *param_1 = (ushort)((uint)uVar6 >> 0x10);
    *param_1 = (ushort)uVar7;
    *param_1 = (ushort)((uint)uVar7 >> 0x10);
    *param_1 = (ushort)uVar8;
    *param_1 = (ushort)((uint)uVar8 >> 0x10);
  }
  if ((param_3 & 4) != 0) {
    uVar3 = *(undefined4 *)param_2;
    uVar6 = *(undefined4 *)(param_2 + 2);
    param_2 = param_2 + 4;
    *param_1 = (ushort)uVar3;
    *param_1 = (ushort)((uint)uVar3 >> 0x10);
    *param_1 = (ushort)uVar6;
    *param_1 = (ushort)((uint)uVar6 >> 0x10);
  }
  puVar1 = param_2;
  if ((param_3 & 2) != 0) {
    puVar1 = param_2 + 2;
    uVar3 = *(undefined4 *)param_2;
    *param_1 = (ushort)uVar3;
    *param_1 = (ushort)((uint)uVar3 >> 0x10);
  }
  if ((param_3 & 1) != 0) {
    *param_1 = *puVar1;
  }
  return;
}
