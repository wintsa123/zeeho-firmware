// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s，使用字符串 "ERR PSU_MEDIA : %s(%d) clken[1]=%x "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d2669e
// 地址：0x2d2669e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2669e(undefined4 param_1,int param_2)

{
  int unaff_gp;

  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) clken[1]=%x\n","psu_media_mfd_q",0x2e,
                   *(undefined4 *)(param_2 + 8));
  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) clken[2]=%x\n","psu_media_mfd_q",0x2f,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 0xc));
  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) clken[6]=%x\n","psu_media_mfd_q",0x30,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 0x1c));
  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) clken[7]=%x\n","psu_media_mfd_q",0x31,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20458) + 0x20));
  FUN_ram_02e6869e("ERR PSU_MEDIA : %s(%d) PD_GRP[2]=%x\n","psu_media_mfd_q",0x32,
                   *(undefined4 *)(*(int *)(unaff_gp + -0x20464) + 8));
  return 1;
}
