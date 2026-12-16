// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d24fc2、FUN_ram_02e6869e，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理。
// 名称：FUN_ram_02d1e910
// 地址：0x2d1e910
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1e910(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [12];
  undefined4 local_54;
  int local_4c;
  undefined4 local_48;

  if (param_1 == 0) {
    pcVar2 = "** Error  [%s] [%s] Line:[%d] **\n";
    uVar3 = 0xba;
  }
  else {
    local_54 = 4;
    local_4c = param_1;
    local_48 = param_2;
    iVar1 = FUN_ram_02d24fc2(1,auStack_60,0x1c);
    if (-1 < iVar1) {
      return;
    }
    pcVar2 = "** Error  [%s]  [%s] Line:[%d] **\n";
    uVar3 = 0xb5;
  }
  FUN_ram_02e6869e(pcVar2,"pe/pe_general_ecos.inc","IPC_PE_Exe_AddTransitionCtlFlgCallBackFunction",
                   uVar3);
  return;
}
