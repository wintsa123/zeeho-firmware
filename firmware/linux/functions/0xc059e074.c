// 功能：遍历目标下的 SCSI 设备并逐个移除：在 target 设备链表中查找状态允许且属于该 target 的设备，取引用后调用 scsi_remove_device，再释放引用并回收 target。
// 名称：scsi_remove_target
// 地址：0xc059e074
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_remove_target(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  piVar4 = (int *)*param_1;
  do {
    iVar2 = scsi_is_host_device(piVar4);
    if (iVar2 != 0) {
      piVar5 = piVar4 + -0x4c;
      break;
    }
    piVar4 = (int *)*piVar4;
    piVar5 = (int *)0x0;
  } while (piVar4 != (int *)0x0);
  do {
    disableIRQinterrupts();
    piVar4 = (int *)piVar5[2];
    while( true ) {
      if (piVar5 + 2 == piVar4) {
        return;
      }
      if ((2 < piVar4[0x5c] - 3U) &&
         (((undefined4 *)piVar4[5] == param_1 || (param_1 == piVar4 + 5)))) break;
      piVar4 = (int *)*piVar4;
    }
    piVar6 = piVar4 + 0x53;
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar2 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar2 + 1;
    if ((iVar2 + 1 < 2) && (DAT_c08347f8 == '\0')) {
      DAT_c08347f8 = '\x01';
      warn_slowpath_null("include/linux/kref.h",0x2e);
    }
    if (piVar4[0x5c] == 1) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    piVar4[0x5c] = uVar3;
    piVar6 = (int *)piVar4[5];
    do {
      iVar2 = scsi_is_host_device(piVar6);
      if (iVar2 != 0) {
        piVar7 = piVar6 + -0x4c;
        break;
      }
      piVar6 = (int *)*piVar6;
      piVar7 = (int *)0x0;
    } while (piVar6 != (int *)0x0);
    disableIRQinterrupts();
    piVar6 = (int *)*piVar7;
    while (piVar7 != piVar6) {
      while (((piVar6 = piVar6 + -2, piVar6[0x12] != piVar4[0x54] || (piVar6[0x11] != piVar4[0x55]))
             || (iVar2 = scsi_device_get(piVar6), iVar2 != 0))) {
        piVar6 = (int *)piVar6[2];
        if (piVar7 == piVar6) goto LAB_c059e192;
      }
      scsi_remove_device(piVar6);
      scsi_device_put(piVar6);
      disableIRQinterrupts();
      piVar6 = (int *)*piVar7;
    }
LAB_c059e192:
    scsi_target_reap(piVar4 + -1);
  } while( true );
}
