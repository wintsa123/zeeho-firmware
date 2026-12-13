// 功能：功能未能确认；函数体调用了 FUN_801064d4。
// 名称：FUN_80038e64
// 地址：0x80038e64
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80038e64(int param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4)

{
  int unaff_s1;
  uint uStack00000010;
  ushort *in_stack_0000003c;

  uStack00000010 = (uint)*in_stack_0000003c;
                    /* WARNING: Subroutine does not return */
  FUN_801064d4(0x8003f080,*param_3,*param_4,*(undefined2 *)((unaff_s1 + 0x1ab4) * 2 + param_1));
}
