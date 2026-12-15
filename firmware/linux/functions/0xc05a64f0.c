// 功能：延迟清理 sg 文件私有结构：关中断检查引用，释放未完成请求与散射表，释放 sg_fd、归还 SCSI 设备引用与模块引用。
// 名称：sg_remove_sfp_usercontext
// 地址：0xc05a64f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_remove_sfp_usercontext(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  puVar6 = *(undefined4 **)(param_1 + -0xe50);
  disableIRQinterrupts();
  puVar7 = (undefined4 *)(param_1 + -0xe18);
  puVar3 = (undefined4 *)*puVar7;
  while (puVar7 != puVar3) {
    piVar5 = *(int **)(param_1 + -0xe18);
    sg_finish_rem_req(piVar5);
    iVar2 = *piVar5;
    piVar4 = (int *)piVar5[1];
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *piVar5 = 0x100;
    piVar5[1] = 0x200;
    piVar5[2] = 0;
    puVar3 = (undefined4 *)*puVar7;
  }
  if (*(int *)(param_1 + -0xe28) != 0) {
    sg_remove_scat_constprop_0(param_1 + -0xe30);
  }
  kfree(param_1 + -0xe58);
  piVar4 = puVar6 + 0x10;
  scsi_device_put(*puVar6);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    sg_device_destroy(piVar4);
  }
  module_put(0);
  return;
}
