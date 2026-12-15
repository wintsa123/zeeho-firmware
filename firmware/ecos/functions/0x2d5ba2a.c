// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5b800、FUN_ram_02e6869e、s、FUN_ram_02d5b680，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d5ba2a
// 地址：0x2d5ba2a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d5ba2a(byte param_1)

{
  int iVar1;
  int unaff_gp;
  uint local_28;
  uint local_24;

  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_ram_02d5b800(&local_28);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1285,
                     "DVD_GCU_TT_SRPT_CurrentTitle_UO_Check");
    return false;
  }
  FUN_ram_02d5b680(&local_24);
  if ((local_24 < local_28) || (local_28 == 0)) {
    return true;
  }
  return (param_1 &
         *(byte *)(*(int *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 0x20) +
                  (local_28 + 0x1fffffff) * 8)) != 0;
}
