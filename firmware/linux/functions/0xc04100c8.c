// 功能：未知数据中止码处理：构造 siginfo 并 arm_notify_die 报告 unknown data abort code
// 名称：baddataabort
// 地址：0xc04100c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void baddataabort(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;

  uStack_84 = *(undefined4 *)(param_3 + 0x3c);
  uStack_8c = 0;
  uStack_88 = 0x30001;
  uStack_90 = 4;
  arm_notify_die("unknown data abort code",param_3,&uStack_90,param_2,0);
  return;
}
