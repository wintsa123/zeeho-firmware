// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02e6869e，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理。
// 名称：FUN_ram_02d1e9dc
// 地址：0x2d1e9dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1e9dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_58 [12];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;

  FUN_ram_02d10b6c(auStack_58,0,0x28);
  local_4c = 0x1d;
  local_48 = 0x28;
  local_44 = param_1;
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar1 = FUN_ram_02d24fc2(1,auStack_58,0x28);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","pe/pe_general_ecos.inc",
                     "IPC_PE_ExeSyncCallback",0x1c5);
  }
  return;
}
