// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d55b4a、FUN_ram_02d55b7c、FUN_ram_02d60054、FUN_ram_02e6869e、FUN_ram_02d626fa，使用字符串 "ParentalIDAcq Success PID:%x "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d57c14
// 地址：0x2d57c14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d57c14(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;
  undefined2 local_16;
  undefined2 local_14;
  ushort local_12;

  local_14 = 0;
  local_12 = 0;
  FUN_ram_02d55b4a(&local_14);
  FUN_ram_02d55b7c(&local_12);
  if ((local_12 & 0xf) != 0xf) {
    iVar2 = FUN_ram_02d60054(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x38),
                             **(undefined1 **)(*(int *)(unaff_gp + -0x25b4) + 0x3c),local_14,
                             local_12 & 0xf,&local_16);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("ParentalIDAcq Success PID:%x\n",local_16);
      uVar1 = FUN_ram_02d626fa(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),param_1,local_16
                              );
      return uVar1;
    }
    if (iVar2 != -1) {
      FUN_ram_02e6869e("PB Management  Error\n");
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0xb54,"_DVD_GCU_TTDOM_PBManagement")
      ;
      return 0;
    }
  }
  FUN_ram_02e6869e("ParentalIDAcq Not Specified\n");
  FUN_ram_02d55704(0xf);
  uVar1 = FUN_ram_02d626d0(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),param_1);
  return uVar1;
}
