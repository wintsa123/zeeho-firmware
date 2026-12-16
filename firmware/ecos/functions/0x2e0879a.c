// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f41c、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0879a
// 地址：0x2e0879a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0879a(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;

  uVar3 = *(uint *)(param_1 + 0x250);
  lVar4 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0x21c));
  if (lVar4 == -1) {
    return 1;
  }
  if (uVar3 == 0) {
    uVar3 = *(uint *)(param_1 + 0x2d4) / *(uint *)(param_1 + 0x100);
  }
  if (*(int *)(param_1 + 0x25c) == 0) {
    uVar5 = FUN_ram_02d10d20(lVar4,90000,0);
    lVar4 = (uVar5 & 0xffffffff) * (ulonglong)*(uint *)(param_1 + 0x2d4);
    uVar1 = FUN_ram_02d10d20((int)lVar4,
                             (int)((ulonglong)lVar4 >> 0x20) +
                             (int)(uVar5 >> 0x20) * *(uint *)(param_1 + 0x2d4),
                             *(undefined4 *)(param_1 + 0x100),0);
    *(undefined4 *)(param_1 + 0x25c) = uVar1;
  }
  uVar3 = *(int *)(param_1 + 0x25c) + uVar3 * param_2;
  if ((int)uVar3 < 0) {
    *(undefined4 *)(param_1 + 600) = 0;
    uVar1 = 1;
  }
  else {
    uVar2 = (int)uVar3 >> 0x1f;
    if ((*(uint *)(param_1 + 0xc) < uVar2) ||
       ((*(uint *)(param_1 + 0xc) == uVar2 && (*(uint *)(param_1 + 8) < uVar3)))) {
      *(undefined4 *)(param_1 + 600) = 0;
      uVar1 = 2;
    }
    else {
      *param_3 = uVar3 & 0xfffffe00;
      param_3[1] = uVar2;
      *(uint *)(param_1 + 0xfc) = uVar3 & 0x1ff;
      *(uint *)(param_1 + 0x25c) = uVar3 & 0xfffffe00;
      uVar1 = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x254) = 1;
  return uVar1;
}
