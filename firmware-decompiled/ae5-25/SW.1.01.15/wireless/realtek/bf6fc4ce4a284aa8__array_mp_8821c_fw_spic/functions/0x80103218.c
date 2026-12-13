// 功能：功能未能确认；通过 iVar1 + 0x72bc 处的函数指针间接调用。
// 名称：FUN_80103218
// 地址：0x80103218
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80103218(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  char local_f8 [2];
  undefined1 local_f6;
  char local_f5;
  undefined4 local_f4;
  undefined1 auStack_f0 [228];

  local_f8[0] = (*DAT_8020724c)(local_f8,0,0xe8);
  local_f8[0] = -local_f8[0];
  local_f6 = 0x1b;
  local_f5 = param_3 + '\x04';
  local_f4 = param_1;
  iVar1 = (*DAT_80207250)(auStack_f0,param_2,param_3);
  (**(code **)(iVar1 + 0x72bc))(local_f8);
                    /* WARNING: Treating indirect jump as return */
  return;
}
