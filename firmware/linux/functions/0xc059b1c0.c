// 功能：SCSI 设备事件工作线程：从事件位图和链表取出 UE 事件，生成环境变量并向用户态发送 uevent，必要时触发重新扫描。
// 名称：scsi_evt_thread
// 地址：0xc059b1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_evt_thread(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *****pppppuVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  undefined4 *****pppppuVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  byte in_Q;
  uint in_cpsr;
  undefined4 *****pppppuStack_3c;
  undefined4 *****pppppuStack_38;
  char *apcStack_34 [4];

  iVar3 = 1;
  pppppuStack_3c = &pppppuStack_3c;
  pppppuStack_38 = &pppppuStack_3c;
  do {
    while (iVar6 = iVar3, iVar3 = _test_and_clear_bit(iVar6,param_1 + -0xc), iVar3 == 0) {
      iVar3 = iVar6 + 1;
      if (iVar6 + 1 == 8) goto LAB_c059b202;
    }
    sdev_evt_send_simple(param_1 + -0xc4,iVar6,0x24000c0);
    iVar3 = iVar6 + 1;
  } while (iVar6 + 1 != 8);
LAB_c059b202:
  bVar11 = true;
  bVar10 = SBORROW4(iVar6 + 1U,8);
  bVar9 = 7 < iVar6 + 1U;
  bVar8 = iVar6 + -7 < 0;
  iVar3 = param_1 + -8;
  while( true ) {
    bVar1 = bVar8 << 4 | bVar11 << 3 | bVar9 << 2 | bVar10 << 1 | in_Q;
    disableIRQinterrupts();
    if (iVar3 != *(int *)(param_1 + -8)) {
      pppppuVar4 = *(undefined4 ******)(param_1 + -8);
      ppppuVar5 = *(undefined4 *****)(param_1 + -4);
      pppppuVar4[1] = &pppppuStack_3c;
      *ppppuVar5 = pppppuStack_3c;
      pppppuStack_3c[1] = ppppuVar5;
      *(int *)(param_1 + -8) = iVar3;
      *(int *)(param_1 + -4) = iVar3;
      pppppuStack_3c = pppppuVar4;
    }
    uVar2 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    if (&pppppuStack_3c == (undefined4 ******)pppppuStack_3c) break;
    bVar9 = &pppppuStack_3c <= pppppuStack_3c;
    bVar10 = SBORROW4((int)pppppuStack_3c,(int)&pppppuStack_3c);
    bVar8 = (int)pppppuStack_3c - (int)&pppppuStack_3c < 0;
    bVar11 = (undefined4 ******)pppppuStack_3c == &pppppuStack_3c;
    in_cpsr = uVar2;
    if (!bVar11) {
      pppppuVar4 = pppppuStack_3c;
      pppppuVar7 = (undefined4 *****)*pppppuStack_3c;
      while( true ) {
        ppppuVar5 = pppppuVar4[1];
        pppppuVar7[1] = ppppuVar5;
        *ppppuVar5 = pppppuVar7;
        *pppppuVar4 = (undefined4 ****)0x100;
        pppppuVar4[1] = (undefined4 ****)0x200;
        switch(pppppuVar4[-1]) {
        case (undefined4 ****)0x1:
          iVar6 = 1;
          apcStack_34[0] = "SDEV_MEDIA_CHANGE=1";
          break;
        case (undefined4 ****)0x2:
          scsi_rescan_device(param_1 + 0x24);
          iVar6 = 1;
          apcStack_34[0] = "SDEV_UA=INQUIRY_DATA_HAS_CHANGED";
          break;
        case (undefined4 ****)0x3:
          iVar6 = 1;
          apcStack_34[0] = "SDEV_UA=CAPACITY_DATA_HAS_CHANGED";
          break;
        case (undefined4 ****)0x4:
          iVar6 = 1;
          apcStack_34[0] = "SDEV_UA=THIN_PROVISIONING_SOFT_THRESHOLD_REACHED";
          break;
        case (undefined4 ****)0x5:
          iVar6 = 1;
          apcStack_34[0] = "SDEV_UA=MODE_PARAMETERS_CHANGED";
          break;
        case (undefined4 ****)0x6:
          apcStack_34[0] = "SDEV_UA=REPORTED_LUNS_DATA_HAS_CHANGED";
          iVar6 = 1;
          break;
        case (undefined4 ****)0x7:
          apcStack_34[0] = "SDEV_UA=ASYMMETRIC_ACCESS_STATE_CHANGED";
          iVar6 = 1;
          break;
        default:
          iVar6 = 0;
        }
        apcStack_34[iVar6] = (char *)0x0;
        kobject_uevent_env(param_1 + 0x2c,2,apcStack_34);
        kfree(pppppuVar4 + -1);
        bVar9 = &pppppuStack_3c <= pppppuVar7;
        bVar10 = SBORROW4((int)pppppuVar7,(int)&pppppuStack_3c);
        bVar8 = (int)pppppuVar7 - (int)&pppppuStack_3c < 0;
        bVar11 = true;
        if ((undefined4 ******)pppppuVar7 == &pppppuStack_3c) break;
        pppppuVar4 = pppppuVar7;
        pppppuVar7 = (undefined4 *****)*pppppuVar7;
      }
    }
  }
  return (uint)bVar1 << 0x1b;
}
