// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d5594e、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5d1d6
// 地址：0x2d5d1d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5d1d6(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_13;
  ushort local_12;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1926;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      local_13 = '\0';
      FUN_ram_02d54cd2(&local_13);
      if (local_13 == '\0') {
        return 6;
      }
      iVar1 = FUN_ram_02d5594e(&local_12);
      if (iVar1 == 0) {
        *param_1 = (uint)local_12;
        return 0;
      }
      return 0xfffffffd;
    }
    uVar2 = 0x192c;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurSupStmNum");
  return 0xfffffffd;
}
