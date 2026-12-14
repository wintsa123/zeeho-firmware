// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f48074，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f480c8
// 地址：0xf480c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f480c8(uint param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;

  if (param_1 < 100) {
    iVar1 = param_1 * 4;
    if ((0 < *(short *)(iVar1 + 0xf9c50e)) &&
       (sVar4 = *(short *)(iVar1 + 0xf9c50e) + -1, *(short *)(iVar1 + 0xf9c50e) = sVar4, sVar4 == 0)
       ) {
      uVar6 = (uint)*(short *)(iVar1 + 0xf9c50c);
      if (uVar6 < 100) {
        uVar2 = *(ushort *)(uVar6 * 0x10 + 0xf9c9c2);
        iVar5 = (((uVar2 & 0x7ff) >> 1) + 0x3ff) * 0x400000;
        *(ushort *)(uVar6 * 0x10 + 0xf9c9c2) =
             uVar2 & 0xf801 | (ushort)((iVar5 >> 0x16 & 0x3ffU) << 1);
        if (((short)(iVar5 >> 0x16) < 1) &&
           (uVar3 = (*(int *)(uVar6 * 0x10 + 0xf9c9c0) << 0xf) >> 0x14, -1 < (int)uVar3)) {
          if (uVar3 < 100) {
            FUN_00f48074();
          }
          *(uint *)(uVar6 * 0x10 + 0xf9c9c0) =
               *(uint *)(uVar6 * 0x10 + 0xf9c9c0) & 0xfffe001f | 0x1ffe0;
        }
      }
      *(undefined2 *)(iVar1 + 0xf9c50c) = 0xffff;
    }
  }
  return 0;
}
