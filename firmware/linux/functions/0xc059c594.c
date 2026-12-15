// 功能：扫描一个 target：先探测 LUN 0，支持 REPORT LUNS 时解析 LUN 列表并逐个探测添加，最后回收 target。
// 名称：__scsi_scan_target
// 地址：0xc059c594
// 组件：Linux
// 反编译器：Ghidra 12.2

void __scsi_scan_target(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                       int param_6,undefined4 param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  uint uStack_44;
  byte bStack_40;
  char cStack_3f;
  undefined1 uStack_38;
  undefined1 auStack_37 [5];
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;

  piVar10 = param_1;
  do {
    iVar2 = scsi_is_host_device(piVar10);
    if (iVar2 != 0) {
      piVar8 = piVar10 + -0x4c;
      break;
    }
    piVar10 = (int *)*piVar10;
    piVar8 = (int *)0x0;
  } while (piVar10 != (int *)0x0);
  uStack_44 = 0;
  if (piVar8[0x32] == param_3) {
    return;
  }
  iVar2 = scsi_alloc_target(param_1,param_2,param_3);
  if (iVar2 == 0) {
    return;
  }
  scsi_autopm_get_target();
  if (param_6 != -1 || param_5 != -1) {
    scsi_probe_and_add_lun(iVar2);
    goto LAB_c059c5f8;
  }
  iVar3 = scsi_probe_and_add_lun(iVar2,&uStack_44,0,0,&uStack_44,0,param_7,0);
  uVar12 = uStack_44;
  if (1 < iVar3 - 1U) goto LAB_c059c5f8;
  piVar10 = (int *)(iVar2 + 0x18);
  do {
    iVar3 = scsi_is_host_device(piVar10);
    if (iVar3 != 0) {
      piVar8 = piVar10 + -0x4c;
      break;
    }
    piVar10 = (int *)*piVar10;
    piVar8 = (int *)0x0;
  } while (piVar10 != (int *)0x0);
  uVar11 = (uint)*(byte *)(iVar2 + 0x170);
  if (((-1 < (int)(uVar12 << 0xd)) && (1 < uVar11 - 1)) &&
     ((3 < uVar11 || (((int)(uVar12 << 0xe) < 0 && (piVar8[0x2f] != 0 || 8 < (uint)piVar8[0x2e])))))
     ) {
    if ((int)(uVar12 << 0x1f) < 0) goto LAB_c059c5f8;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x15c) << 0x1c)) {
      uVar14 = scsi_device_lookup_by_target(iVar2,uVar12 << 0x1f,0,0);
      piVar10 = (int *)uVar14;
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)scsi_alloc_sdev(iVar2,(int)((ulonglong)uVar14 >> 0x20),0,0,0);
        if (piVar10 == (int *)0x0) goto LAB_c059c5f8;
        iVar3 = scsi_device_get();
        if (iVar3 != 0) {
          __scsi_remove_device(piVar10);
          goto LAB_c059c5f8;
        }
      }
      uVar12 = 0x1000;
      while (puVar4 = (uint *)__kmalloc(uVar12,(*(byte *)(*piVar10 + 0xe8) & 7) >> 2 | 0x24000c0),
            puVar4 != (uint *)0x0) {
        uStack_38 = 0xa0;
        __memzero(auStack_37,5);
        iVar3 = 3;
        uStack_2e = 0;
        uStack_2d = 0;
        uStack_2f = (undefined1)uVar12;
        uStack_31 = (undefined1)(uVar12 >> 0x10);
        uStack_32 = (undefined1)(uVar12 >> 0x18);
        uStack_30 = (undefined1)(uVar12 >> 8);
LAB_c059c6fe:
        iVar5 = scsi_execute_req_flags(piVar10,&uStack_38,2,puVar4,uVar12,&bStack_40,3000,3,0);
        if (iVar5 != 0) {
          if (((bStack_40 & 0x70) != 0x70) || (cStack_3f == '\x06')) goto LAB_c059c736;
          kfree(puVar4);
          if ((piVar10[0xe1] & 0xfffffff7U) == 1) goto LAB_c059c83a;
          scsi_device_put(piVar10);
          uVar11 = (uint)*(byte *)(iVar2 + 0x170);
          goto LAB_c059c758;
        }
        uVar7 = *puVar4;
        uVar11 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8;
        uVar6 = (uVar11 | uVar7 >> 0x18) + 8;
        if (uVar6 <= uVar12) {
          puVar1 = puVar4;
          goto joined_r0xc059c868;
        }
        kfree(puVar4);
        uVar12 = uVar6;
      }
      printk(&DAT_c076b434,"scsi_report_lun_scan");
      uVar12 = piVar10[0xe1];
      goto joined_r0xc059c8f8;
    }
  }
LAB_c059c758:
  uVar12 = uStack_44;
  piVar10 = *(int **)(iVar2 + 0x18);
  do {
    iVar3 = scsi_is_host_device(piVar10);
    if (iVar3 != 0) {
      piVar8 = piVar10 + -0x4c;
      break;
    }
    piVar10 = (int *)*piVar10;
    piVar8 = (int *)0x0;
  } while (piVar10 != (int *)0x0);
  uVar6 = piVar8[0x2e];
  if ((int)(uVar12 << 0x19) < 0) {
    bVar9 = 1;
    uVar7 = uVar6;
  }
  else {
    bVar9 = 0;
    uVar7 = 0x200;
    if (piVar8[0x2f] == 0 && uVar6 < 0x200) {
      uVar7 = uVar6;
    }
  }
  if ((uVar12 & 2) != 0) {
    uVar7 = uVar6;
  }
  if (((int)(uVar12 << 0x18) < 0) && (4 < uVar7)) {
    uVar7 = 5;
  }
  if (((uVar11 < 4) && (-1 < (int)(uVar12 << 0x16))) && (7 < uVar7)) {
    uVar7 = 8;
  }
  if ((-1 < (int)(uVar12 << 4)) && (0xff < uVar7)) {
    uVar7 = 0x100;
  }
  if (1 < uVar7) {
    uVar12 = 1;
    iVar3 = 0;
    do {
      iVar5 = scsi_probe_and_add_lun(iVar2,param_7,uVar12,iVar3,0,0,param_7,0);
      bVar13 = (bool)(bVar9 ^ 1);
      if (iVar5 == 2) {
        bVar13 = false;
      }
      if (bVar13) break;
      bVar13 = 0xfffffffe < uVar12;
      uVar12 = uVar12 + 1;
      iVar3 = iVar3 + (uint)bVar13;
    } while (iVar3 != 0 || uVar12 != uVar7);
  }
  goto LAB_c059c5f8;
LAB_c059c736:
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) {
    kfree(puVar4);
    if ((piVar10[0xe1] & 0xfffffff7U) == 1) {
LAB_c059c83a:
      __scsi_remove_device(piVar10);
    }
    scsi_device_put(piVar10);
    uVar11 = (uint)*(byte *)(iVar2 + 0x170);
    goto LAB_c059c758;
  }
  goto LAB_c059c6fe;
  while (iVar3 = scsi_probe_and_add_lun(iVar2,0,(uint)uVar14,uVar12,0,0,param_7,0), iVar3 != 0) {
joined_r0xc059c868:
    puVar1 = puVar1 + 2;
    if ((uint *)((int)puVar4 + (uVar11 | uVar7 >> 0x18 & 0xfffffff8)) < puVar1) goto LAB_c059c8e6;
    uVar14 = scsilun_to_int(puVar1);
    uVar12 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar6 = *(uint *)(*piVar10 + 0xbc);
    bVar13 = uVar12 <= uVar6;
    if (uVar6 == uVar12) {
      bVar13 = (uint)uVar14 <= *(uint *)(*piVar10 + 0xb8);
    }
    if (!bVar13) {
      sdev_prefix_printk(&DAT_c0758dc4,piVar10,0,
                         "lun%llu has a LUN larger than allowed by the host adapter\n",uVar14);
      goto joined_r0xc059c868;
    }
  }
  sdev_prefix_printk(&DAT_c07552e8,piVar10,0,
                     "Unexpected response from lun %llu while scanning, scan aborted\n",uVar14);
LAB_c059c8e6:
  kfree(puVar4);
  uVar12 = piVar10[0xe1];
joined_r0xc059c8f8:
  if ((uVar12 & 0xfffffff7) == 1) {
    __scsi_remove_device(piVar10);
    scsi_device_put(piVar10);
  }
  else {
    scsi_device_put(piVar10);
  }
LAB_c059c5f8:
  scsi_autopm_put_target(iVar2);
  if (*(int *)(iVar2 + 0x174) == 5) {
                    /* WARNING: Subroutine does not return */
    scsi_target_reap_part_0();
  }
  scsi_target_reap_ref_put(iVar2);
  put_device(iVar2 + 0x18);
  return;
}
