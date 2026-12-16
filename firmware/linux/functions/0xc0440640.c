// 功能：持描述符锁把 chip_data 指针保存到 irq_data 中，供芯片回调取用
// 名称：irq_set_chip_data
// 地址：0xc0440640
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_chip_data(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_c,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
    __irq_put_desc_unlock(iVar1,uStack_c,0);
    uVar2 = 0;
  }
  return uVar2;
}
