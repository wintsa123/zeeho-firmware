// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d386d2
// 地址：0x2d386d2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d386d2(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  pbVar2 = (byte *)((param_4 * *(short *)(param_3 + 2)) / 2 + *(int *)(param_3 + 0x18));
  for (iVar3 = 0; iVar3 < *(short *)(param_3 + 2); iVar3 = iVar3 + 2) {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    *(ushort *)(param_1 + iVar3 * 2) = (bVar1 >> 1 & 7) * 9;
    *(undefined1 *)(param_2 + iVar3) =
         *(undefined1 *)
          (*(int *)(param_3 + 0x14) + iVar3 + (bVar1 & 1) * (*(short *)(param_3 + 2) + -1));
    *(ushort *)(param_1 + iVar3 * 2 + 2) = (ushort)(bVar1 >> 5) * 9;
    *(undefined1 *)(param_2 + iVar3 + 1) =
         *(undefined1 *)
          (*(int *)(param_3 + 0x14) + iVar3 + (bVar1 >> 4 & 1) * (*(short *)(param_3 + 2) + -1) + 1)
    ;
  }
  return;
}
