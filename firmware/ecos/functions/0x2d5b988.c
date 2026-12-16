// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d574ae、FUN_ram_02d57472，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5b9ca，根据条件分支处理。
// 名称：FUN_ram_02d5b988
// 地址：0x2d5b988
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b988(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  uint local_14;

  local_14 = 0;
  iVar1 = *(int *)(unaff_gp + -0x25b4);
  if (iVar1 == 0) {
    uVar2 = 0xa3f;
LAB_ram_02d5b9ca:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Rpt_ChgChk");
    return 0xfffffffd;
  }
  if (*(int *)(iVar1 + 0x38) == 0) {
    uVar2 = 0xa45;
    goto LAB_ram_02d5b9ca;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x10),0xffffffff);
  iVar1 = FUN_ram_02d574ae();
  if (iVar1 == 0) {
    iVar1 = FUN_ram_02d57472();
    uVar2 = 4;
    if (iVar1 != 0) goto LAB_ram_02d5ba1c;
    iVar1 = FUN_ram_02d5b800(&local_14);
    if (iVar1 == 0) {
      if (local_14 == 0) goto LAB_ram_02d5b9e8;
      iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
      if ((iVar1 != 0) && (local_14 <= *(ushort *)(iVar1 + 0x1c))) {
        uVar2 = 0;
        goto LAB_ram_02d5ba1c;
      }
    }
    uVar2 = 0xfffffffc;
  }
  else {
LAB_ram_02d5b9e8:
    uVar2 = 1;
  }
LAB_ram_02d5ba1c:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  return uVar2;
}
