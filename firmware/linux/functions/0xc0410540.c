// 功能：用户态数据中止入口：退出用户上下文跟踪、设置域访问寄存器后调用 v7_early_abort，最后 ret_from_exception
// 名称：__dabt_usr
// 地址：0xc0410540
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dabt_usr(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  iVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  uStack_48 = *param_1;
  uStack_c = param_1[1];
  uStack_8 = param_1[2];
  uStack_4 = 0xffffffff;
  if (DAT_c0804fe4 != iVar1) {
    coprocessor_moveto(0xf,0,0,DAT_c0804fe4,in_cr1,in_cr0);
  }
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  uVar2 = context_tracking_user_exit
                    (&uStack_c,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  v7_early_abort((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),&uStack_48);
  ret_from_exception();
  return;
}
