// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004370c
// 地址：0x8004370c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800437d4) overlaps instruction at (ram,0x800437d2)
    */

void FUN_8004370c(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_60 [32];
  undefined4 local_40;
  undefined1 *local_3c;
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;

  uVar2 = (uint)DAT_80200488 ^ 1;
  (*DAT_80200488)(DAT_802051ec);
  if (uVar2 == 0) {
    DAT_80206dad = DAT_80206dad & 0xf7;
    (*DAT_80200214)(&local_40,0x6f,0x2c);
    local_30 = func_0x80017660();
    local_2c = param_1;
    local_2e = 1;
    local_2d = 8;
    local_40 = 0x80043985;
    local_3c = &LAB_80041748_1;
    for (uVar2 = 0; uVar2 < 0x1c; uVar2 = uVar2 + 1) {
      local_60[uVar2] = *(undefined1 *)((int)&local_30 + uVar2);
    }
  }
  FUN_8004940c();
  DAT_80206dad = DAT_80206dad | 2;
  iVar1 = FUN_8004156c(1,0xe);
  (**(code **)(iVar1 + 0x468))(0xe);
                    /* WARNING: Treating indirect jump as return */
  return;
}
