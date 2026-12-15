// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54cd2，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5efdc
// 地址：0x2d5efdc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5efdc(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_11;

  if (param_1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x2031,
                     "DVD_GCU_GetCurPlayBackVideoCodec");
    return 0xfffffff8;
  }
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x2037;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      local_11 = '\0';
      FUN_ram_02d54cd2(&local_11);
      if (local_11 == '\0') {
        return 6;
      }
      uVar1 = *(uint *)(unaff_gp + 0x1f710) & 0x7fffffff;
      if (uVar1 == 2) {
        *param_1 = 0;
      }
      else if (uVar1 == 3) {
        *param_1 = 1;
      }
      else {
        FUN_ram_02e6869e("[DVD] Get Video Formate Error Formate[%d]!\n");
      }
      return 0;
    }
    uVar2 = 0x203d;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_GetCurPlayBackVideoCodec"
                  );
  return 0xfffffffd;
}
