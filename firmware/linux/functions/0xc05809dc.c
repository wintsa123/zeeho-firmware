// 功能：打印所有 fbdss 帧缓冲设备的信息：名称、分辨率、格式、显存与面板参数。
// 名称：_device_info
// 地址：0xc05809dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void _device_info(void)

{
  undefined4 uVar1;
  int *piVar3;
  int *piVar2;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  piVar2 = (int *)&DAT_c0849784;
  do {
    piVar3 = piVar2 + 1;
    if ((*piVar2 != 0) && (iVar4 = *(int *)(*piVar2 + 0x244), iVar4 != 0)) {
      printk(&DAT_c0768180);
      printk(&DAT_c076819c,*piVar2 + 0xc4,iVar4 + 0x18,*(undefined4 *)(iVar4 + 0x14),
             *(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34));
      if (*(int *)(iVar4 + 0x14) == 2) {
        uVar1 = 0x400;
      }
      else {
        uVar1 = 0;
      }
      printk(&DAT_c07681dc,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 0xc),
             *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x38),uVar1,
             *(undefined4 *)(iVar4 + 0x44));
      iVar6 = *piVar2;
      uVar1 = __udivsi3(*(undefined4 *)(iVar6 + 0x38),*(undefined4 *)(iVar6 + 0x28));
      printk(&DAT_c0768210,*(undefined4 *)(iVar4 + 0x3c),*(undefined4 *)(iVar6 + 0xd4),uVar1,
             *(undefined4 *)(iVar4 + 8));
      if (*(int *)(iVar4 + 0x14) == 2) {
        uVar5 = *(undefined4 *)(iVar4 + 0x40);
        uVar1 = sp_chunk_pa(uVar5);
        printk(&DAT_c0768258,uVar5,uVar1);
      }
      printk(&DAT_c0768284);
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)&DAT_c0849790);
  return;
}
