// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "K_PSU num \t sp_psu_id \t name \t psumode "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d27830
// 地址：0x2d27830
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d27830(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int unaff_gp;

  FUN_ram_02e6869e("K_PSU num \t sp_psu_id \t name \t psumode\n");
  iVar5 = 0;
  do {
    iVar1 = *(int *)(unaff_gp + 0x7208 + iVar5 * 4);
    if (iVar1 != -1) {
      pcVar2 = *(code **)(iVar1 + 0x14);
      uVar3 = (*pcVar2)(pcVar2);
      puVar4 = *(undefined1 **)(unaff_gp + 0x7208 + iVar5 * 4);
      FUN_ram_02e6869e("K_PSU %3d \t %3d \t     %8s \t %3d\n",iVar5,*puVar4,puVar4 + 1,uVar3);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x46);
  return;
}
