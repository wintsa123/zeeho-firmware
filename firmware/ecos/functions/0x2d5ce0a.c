// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d57722、FUN_ram_02d559b8、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5ce0a
// 地址：0x2d5ce0a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5ce0a(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_14;
  char local_13;
  ushort local_12;

  local_12 = 1;
  *param_1 = 1;
  local_14 = '\0';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x182c;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      local_13 = '\0';
      FUN_ram_02d54cd2(&local_13);
      if (local_13 == '\0') {
        return 6;
      }
      FUN_ram_02d57722(&local_14);
      if (local_14 != '\x04') {
        return 5;
      }
      iVar1 = FUN_ram_02d559b8(&local_12);
      if (iVar1 == 0) {
        *param_1 = (uint)local_12;
        return 0;
      }
      return 0xfffffffd;
    }
    uVar2 = 0x1831;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurAngleNum");
  return 0xfffffffd;
}
