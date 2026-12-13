// 功能：功能未能确认；函数体调用了 FUN_801064d4。
// 名称：FUN_800398d4
// 地址：0x800398d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800398d4(undefined4 param_1,undefined4 param_2)

{
  int in_v0;
  int in_v1;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  uint uStack0000001c;
  undefined4 in_stack_00000034;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;

  uStack0000001c = (uint)*(ushort *)(in_v1 + in_v0);
  uStack00000014 = param_1;
  uStack00000018 = param_2;
                    /* WARNING: Subroutine does not return */
  FUN_801064d4(0x8003f160,in_stack_0000003c,in_stack_00000040,in_stack_00000034);
}
