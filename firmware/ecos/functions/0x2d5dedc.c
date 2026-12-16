// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d55b7c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5dedc
// 地址：0x2d5dedc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5dedc(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  ushort local_12;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1bd6;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      if (param_1 == (uint *)0x0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1be2,"DVD_GCU_Get_PlayerPTLLvl")
        ;
        return 0xfffffff8;
      }
      local_12 = 0;
      iVar1 = FUN_ram_02d55b7c(&local_12);
      if (iVar1 == 0) {
        *param_1 = (uint)local_12;
        return 0;
      }
      return 0xfffffffd;
    }
    uVar2 = 0x1bdc;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_PlayerPTLLvl");
  return 0xfffffffd;
}
