// 功能：初始化 CPU 对齐异常：创建 /proc/cpu/alignment，按架构配置协处理器对齐检查位，注册 alignment exception 故障钩子并初始化用户态对齐修复辅助逻辑。
// 名称：alignment_init
// 地址：0xc07e192c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alignment_init(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;

  iVar1 = proc_create_data("cpu/alignment",0x1a4,0,&DAT_c06cf4a4,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = cpu_architecture();
    if (7 < iVar1) {
      iVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
      if (iVar1 << 9 < 0) {
        uVar2 = __clear_cr(2);
        coprocessor_moveto(0xf,0,0,uVar2,in_cr1,in_cr0);
        InstructionSynchronizationBarrier(0xf);
        _DAT_c0836250 = safe_usermode(_DAT_c0836250,0);
      }
    }
    _DAT_c0836254 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
    _DAT_c0836254 = _DAT_c0836254 & 0xfffffffd;
    hook_fault_code(1,0xc04141c9,7,0x30001,"alignment exception");
    iVar1 = cpu_architecture();
    if (iVar1 < 9) {
      hook_fault_code(3,0xc04141c9,7,0x30001,"alignment exception");
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
