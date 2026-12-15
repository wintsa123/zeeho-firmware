// 功能：添加 mtd_device。
// 名称：add_mtd_device
// 地址：0xc05a88d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int add_mtd_device(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;

  if (*(int *)(param_1 + 200) != 0) {
    if (DAT_c08347fc == '\0') {
      DAT_c08347fc = 1;
      warn_slowpath_fmt("drivers/mtd/mtdcore.c",500,"MTD already registered\n");
      return -0x11;
    }
    return -0x11;
  }
  *(undefined4 *)(param_1 + 200) = 0xc0849b00;
  if (*(int *)(param_1 + 0x14) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(2,0xc05a8aae);
    (*pcVar4)();
  }
  mutex_lock(&DAT_c0822c98);
  iVar1 = idr_alloc(&DAT_c0849ae0,param_1,0,0,0x24000c0);
  iVar6 = iVar1;
  if (iVar1 < 0) goto LAB_c05a8a2c;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x230) = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x4c);
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  if ((uVar3 == 0) || ((uVar3 - 1 & uVar3) != 0)) {
    uVar2 = *(uint *)(param_1 + 0x14);
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (uVar2 != 0) goto LAB_c05a8936;
LAB_c05a8a16:
    iVar5 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x14);
    uVar3 = 0x1f - LZCOUNT(-uVar3 & uVar3);
    *(uint *)(param_1 + 0x24) = uVar3;
    iVar6 = (1 << (uVar3 & 0xff)) + -1;
    if (uVar2 == 0) goto LAB_c05a8a16;
LAB_c05a8936:
    if ((uVar2 - 1 & uVar2) != 0) goto LAB_c05a8a16;
    uVar3 = 0x1f - LZCOUNT(-uVar2 & uVar2);
    *(uint *)(param_1 + 0x28) = uVar3;
    iVar5 = (1 << (uVar3 & 0xff)) + -1;
  }
  *(int *)(param_1 + 0x2c) = iVar6;
  *(int *)(param_1 + 0x30) = iVar5;
  if ((*(uint *)(param_1 + 4) & 0x2400) == 0x2400) {
    pcVar4 = *(code **)(param_1 + 0xa0);
    if ((pcVar4 != (code *)0x0) &&
       ((*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0 ||
        (iVar6 = (*pcVar4)(param_1,pcVar4,0,0,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc)),
        iVar6 != 0 && iVar6 != -0x5f)))) {
      printk(&DAT_c076dca8,*(undefined4 *)(param_1 + 0x38));
    }
  }
  *(undefined **)(param_1 + 0x128) = &DAT_c0822cec;
  uVar3 = iVar1 << 1 | 0x5a00000;
  *(undefined **)(param_1 + 0x218) = &DAT_c0822cac;
  *(uint *)(param_1 + 0x1f8) = uVar3;
  dev_set_name(param_1 + 0xf8,"mtd%d",iVar1);
  *(int *)(param_1 + 0x144) = param_1;
  iVar6 = device_register(param_1 + 0xf8);
  if (iVar6 == 0) {
    device_create(&DAT_c0822cac,*(undefined4 *)(param_1 + 0xf8),uVar3 + 1,0,"mtd%dro",iVar1);
    for (puVar7 = DAT_c0822ca4; (undefined4 **)puVar7 != &DAT_c0822ca4;
        puVar7 = (undefined4 *)*puVar7) {
      (*(code *)puVar7[-2])(param_1);
    }
    mutex_unlock(&DAT_c0822c98);
    __module_get(0);
    return 0;
  }
  idr_remove(&DAT_c0849ae0,iVar1);
LAB_c05a8a2c:
  mutex_unlock(&DAT_c0822c98);
  return iVar6;
}
