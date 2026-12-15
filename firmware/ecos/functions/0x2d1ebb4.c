// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02d24fc2，使用字符串 "** Error [%s] [%s] Line:[%d] ** "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1ebb4
// 地址：0x2d1ebb4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ebb4(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_54;
  int local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;

  if (param_1 == 0) {
    FUN_ram_02e6869e("** Error  [%s] [%s] Line:[%d] **\n","pe/pe_general_ecos.inc",
                     "IPC_PE_Exe_NavQueueCallBackFunction",0x34);
    return 0xffffffff;
  }
  local_54 = 2;
  local_44 = param_3;
  if ((param_4 == 0xffff) && (param_3 != (undefined4 *)0xffff)) {
    local_3c = *param_3;
    uStack_38 = param_3[1];
    local_44 = (undefined4 *)0xffff;
  }
  local_4c = param_1;
  local_48 = param_2;
  local_40 = param_4;
  iVar1 = FUN_ram_02d24fc2(1,auStack_60,0x2c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffc8;
  }
  else {
    uVar2 = local_5c;
  }
  FUN_ram_02e6869e("[%s] [%d] dReturnValue [%d]\n","IPC_PE_Exe_NavQueueCallBackFunction",0x2f,uVar2)
  ;
  return uVar2;
}
