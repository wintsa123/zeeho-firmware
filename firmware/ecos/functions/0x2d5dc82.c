// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d58ca2、FUN_ram_02d54ece、FUN_ram_02d574ae，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5dc82
// 地址：0x2d5dc82
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5dc82(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  byte local_19;

  local_19 = 0;
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1b3c;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      if (param_1 == (uint *)0x0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1b48,"DVD_GCU_Get_PBStatus");
        return 0xfffffff8;
      }
      iVar1 = FUN_ram_02d58ca2(&local_19);
      if (((iVar1 != 0) || (local_19 != 0)) || (iVar1 = FUN_ram_02d54ece(&local_19), iVar1 != 0)) {
        local_19 = 1;
      }
      if (local_19 == 1) {
        *param_1 = (uint)*(byte *)(unaff_gp + -0x25c0);
        return 6;
      }
      iVar1 = FUN_ram_02d574ae();
      if ((iVar1 == 0) && (iVar1 = FUN_ram_02d54fd6(&local_19), -1 < iVar1)) {
        *param_1 = (uint)local_19;
        *(byte *)(unaff_gp + -0x25c0) = local_19;
        return 0;
      }
      *(undefined1 *)(unaff_gp + -0x25c0) = 0;
      *param_1 = 0;
      return 0;
    }
    uVar2 = 0x1b42;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_PBStatus");
  return 0xfffffffd;
}
