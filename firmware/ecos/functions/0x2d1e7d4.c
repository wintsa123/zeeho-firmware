// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02e6869e，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理。
// 名称：FUN_ram_02d1e7d4
// 地址：0x2d1e7d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1e7d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_3c [12];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_ram_02d10b6c(auStack_3c,0,0x1c);
  local_30 = 0x1b;
  local_2c = 0x1c;
  local_28 = param_1;
  local_24 = param_2;
  iVar1 = FUN_ram_02d24fc2(1,auStack_3c,0x1c);
  if (iVar1 < 0) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","pe/pe_file_ecos.inc",
                     "IPC_PE_FILE_Exe_CICallback",0x18);
  }
  return;
}
