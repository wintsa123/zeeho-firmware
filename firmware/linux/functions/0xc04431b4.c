// 功能：任务冻结循环：设置 PF_FROZEN，进入可中断睡眠等待解冻，收到退出请求时退出
// 名称：__refrigerator
// 地址：0xc04431b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __refrigerator(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [128];

  uVar4 = (uint)(auStack_98 + 0x80) & 0xffffe000;
  uVar6 = 0;
  puVar3 = *(undefined4 **)(uVar4 + 0xc);
  uVar5 = *puVar3;
  do {
    *puVar3 = 2;
    iVar2 = _DAT_c083fdc0;
    disableIRQinterrupts();
    *(uint *)(*(int *)(uVar4 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar4 + 0xc) + 0xc) | 0x10000;
    iVar1 = *(int *)(uVar4 + 0xc);
    if (iVar2 == 0) {
LAB_c04431f6:
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfffeffff;
    }
    else {
      iVar2 = freezing_slow_path();
      if ((iVar2 == 0) || ((param_1 != 0 && (iVar2 = kthread_should_stop(), iVar2 != 0)))) {
        iVar1 = *(int *)(uVar4 + 0xc);
        goto LAB_c04431f6;
      }
    }
    enableIRQinterrupts();
    if (-1 < (int)((*(undefined4 **)(uVar4 + 0xc))[3] << 0xf)) {
      **(undefined4 **)(uVar4 + 0xc) = uVar5;
      return uVar6;
    }
    schedule();
    puVar3 = *(undefined4 **)(uVar4 + 0xc);
    uVar6 = 1;
  } while( true );
}
