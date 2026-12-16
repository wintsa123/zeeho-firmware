// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54cd2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5b680
// 地址：0x2d5b680
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5b680(uint *param_1)

{
  uint uVar1;
  int unaff_gp;
  char local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x174d,"DVD_GCU_Get_TitleTotalNum");
    return 0xfffffffd;
  }
  if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1753,"DVD_GCU_Get_TitleTotalNum");
    return 0xfffffffc;
  }
  local_11 = '\0';
  FUN_ram_02d54cd2(&local_11);
  if (local_11 == '\0') {
    return 6;
  }
  uVar1 = (uint)*(ushort *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x1c);
  if (uVar1 - 1 < 99) {
    *param_1 = uVar1;
    return 0;
  }
  return 0xfffffff9;
}
