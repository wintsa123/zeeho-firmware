// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f3eeb4、FUN_00f3ed28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3f448
// 地址：0xf3f448
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f3f448(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  do {
    iVar1 = 0;
    do {
      if ((_DAT_9c102b84 & 2) != 0) {
        if ((_DAT_9c102b80 & 4) == 0) {
          uVar2 = _DAT_9c102b8c;
        }
        else {
          uVar2 = _DAT_9c102b88;
        }
        _DAT_9c102b94 = 0xf;
        iVar1 = (int)(uVar2 & 0x3ff) >> 2;
        for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
          param_1[iVar3] = _DAT_9c102b90;
        }
        if ((uVar2 & 3) != 0) {
          _DAT_9c102b94 = ~(-1 << (uVar2 & 3));
          FUN_00f083a8(param_1 + iVar1);
        }
        _DAT_9c102934 = _DAT_9c102934 | 8;
        if (((uVar2 & 0x3ff) == 0x1f) && (*param_1 == 0x43425355)) {
          FUN_00f3eeb4(_DAT_00f9849c);
        }
        return 0;
      }
    } while ((_DAT_9e839408 != 0xff) || (uVar2 = iVar1 - 9999, iVar1 = iVar1 + 1, 9999 < uVar2));
    iVar1 = FUN_00f3ed28();
  } while (iVar1 != -1);
  return 0xffffffff;
}
