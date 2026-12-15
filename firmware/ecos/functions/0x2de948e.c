// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1f8，操作全局量 LAB_ram_02de94e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02de948e
// 地址：0x2de948e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02de948e(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(iVar4 + 0x5c);
  iVar8 = *(int *)(param_1 + 0x14);
  if (uVar5 <= (uint)(iVar7 - iVar6)) {
    *(uint *)(param_1 + 8) = iVar6 + uVar5;
  }
  while ((iVar2 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc)), iVar2 == 0 &&
         (pcVar3 = *(code **)(iVar8 + 8), iVar2 = (*pcVar3)(param_1,pcVar3), iVar2 != 2))) {
    if (iVar2 != 1) {
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
        bVar1 = false;
      }
      else {
        bVar1 = false;
      }
LAB_ram_02de94e0:
      iVar8 = (iVar6 - *(int *)(param_1 + 4)) + uVar5;
      *(int *)(iVar4 + 0x5c) = iVar8;
      *(int *)(param_1 + 8) = iVar7;
      if (bVar1) {
        *(code **)(iVar4 + 8) = FUN_ram_02de91d4;
        return 2;
      }
      if (iVar8 == 0) {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 0x24);
      }
      return iVar6 != iVar7;
    }
  }
  bVar1 = true;
  goto LAB_ram_02de94e0;
}
