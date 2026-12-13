// 功能：功能未能确认；通过 iVar1 + 0x72b8 处的函数指针间接调用。
// 名称：FUN_80107a44
// 地址：0x80107a44
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80107a44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  undefined1 auStack_16 [12];
  undefined2 local_a;

  local_18[0] = 0x1a;
  local_a = 5;
  iVar1 = FUN_8003781c(auStack_16);
  (**(code **)(iVar1 + 0x72b8))(local_18,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
