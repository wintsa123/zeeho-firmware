// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57554、FUN_ram_02d54ffa、FUN_ram_02d54e9e、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5d912
// 地址：0x2d5d912
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5d912(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  local_11 = '\f';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1ace;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      FUN_ram_02d57554(&local_11);
      if (((local_11 != '\0') || (FUN_ram_02d54ffa(&local_11), local_11 != '\0')) ||
         (iVar1 = FUN_ram_02d54e9e(param_1), iVar1 == 5)) {
        return 6;
      }
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffffc;
      }
      return uVar2;
    }
    uVar2 = 0x1ad4;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurChpElpsTime");
  return 0xfffffffd;
}
