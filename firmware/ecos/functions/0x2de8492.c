// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7f4a4、FUN_ram_02d7f41c、FUN_ram_02d8b3ce、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de8492
// 地址：0x2de8492
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de84f0) */

undefined4 FUN_ram_02de8492(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;

  if ((*(uint *)(param_1 + 0x240) & 1) == 0) {
    lVar6 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
    if (lVar6 == -1) {
      return 0xffffffff;
    }
    lVar8 = lVar6;
    if (((*(int *)(param_1 + 0x108) != -1) && (lVar7 = FUN_ram_02d7f41c(), lVar7 != -1)) &&
       (lVar8 = lVar7, lVar7 <= lVar6)) {
      lVar8 = lVar6;
    }
    if (*(char *)(param_1 + 0x2a0) == '\0') {
      if (((*(int *)(param_1 + 0x410) != -1) || (*(int *)(param_1 + 0x414) != -1)) &&
         (lVar8 = FUN_ram_02d8b3ce(lVar8), lVar8 < 0)) {
        lVar8 = 0;
      }
    }
    else {
      lVar8 = lVar8 + *(longlong *)(param_1 + 0x3d8);
      uVar4 = (uint)lVar8;
      uVar3 = uVar4 - *(int *)(param_1 + 0x3e0);
      uVar2 = uVar3 - *(int *)(param_1 + 1000);
      lVar8 = CONCAT44(((((int)((ulonglong)lVar8 >> 0x20) - *(int *)(param_1 + 0x3e4)) -
                        (uint)(uVar4 < uVar3)) - *(int *)(param_1 + 0x3ec)) - (uint)(uVar3 < uVar2),
                       uVar2);
    }
    uVar1 = FUN_ram_02d10d20(lVar8,90000,0);
  }
  else {
    uVar5 = (**(code **)(param_1 + 0x30))
                      (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
    if (*(uint *)(param_1 + 0x364) == 0) {
      return 0;
    }
    uVar1 = FUN_ram_02d114ec(uVar5,*(uint *)(param_1 + 8) / *(uint *)(param_1 + 0x364),0);
  }
  return uVar1;
}
