// 功能：功能未能确认；通过 iVar1 + 0x72bc 处的函数指针间接调用。
// 名称：FUN_8010b298
// 地址：0x8010b298
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b298(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_100;
  undefined1 local_fc [2];
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [224];

  local_fc[0] = 0xff;
  local_fa = 0xf;
  local_f9 = 0x10;
  iVar2 = (param_1 & 0xff) * 0x10;
  local_100 = *(undefined4 *)(iVar2 + _DAT_8003e7a4);
  iVar1 = (*DAT_80207250)(auStack_f8,&local_100,4);
  local_100 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + -0x19f8));
  iVar1 = (*DAT_80207250)(auStack_f4,&local_100,4);
  local_100 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + -0x1a04));
  iVar1 = (*DAT_80207250)(auStack_f0,&local_100,4);
  local_100 = *(undefined4 *)(iVar2 + *(int *)(iVar1 + -0x19f0));
  iVar1 = (*DAT_80207250)(auStack_ec,&local_100,4);
  (**(code **)(iVar1 + 0x72bc))(local_fc);
                    /* WARNING: Treating indirect jump as return */
  return;
}
