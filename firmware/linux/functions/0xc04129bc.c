// 功能：用户态缺页/异常处理：地址位于 vmalloc 区时通知 fault handler，然后填充 fault 信息并 force_sig_info
// 名称：__do_user_fault.constprop.0
// 地址：0xc04129bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __do_user_fault_constprop_0
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;

  if ((0xbf000000 < param_2) && (DAT_c08054f0 != (code *)0x0)) {
    (*DAT_c08054f0)();
  }
  *(undefined4 *)(param_1 + 0x474) = 0xe;
  *(uint *)(param_1 + 0x470) = param_2;
  *(undefined4 *)(param_1 + 0x478) = param_3;
  uStack_90 = param_5;
  uStack_94 = 0;
  uStack_98 = param_4;
  uStack_8c = param_2;
  force_sig_info(param_4,&uStack_98,param_1);
  return;
}
