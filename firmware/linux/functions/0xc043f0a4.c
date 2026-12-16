// 功能：递增 IRQ 描述符的 disable_depth，首次禁用时立即调用 irq_disable 屏蔽中断且不等待处理完成
// 名称：__disable_irq_nosync
// 地址：0xc043f0a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __disable_irq_nosync(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_c;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_c,1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x44);
    *(int *)(iVar1 + 0x44) = iVar3 + 1;
    if (iVar3 == 0) {
      irq_disable();
    }
    __irq_put_desc_unlock(iVar1,uStack_c,1);
    uVar2 = 0;
  }
  return uVar2;
}
