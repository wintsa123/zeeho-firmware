// 功能：读取 RTC 中断计数：在 rtc_irq_queue 上等待 irq_active 计数非零，关中断取走并清零计数，若有驱动 read_callback 则加工计数，再通过 put_user 返回给用户态。
// 名称：rtc_dev_read
// 地址：0xc05eacb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_dev_read(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = 0;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = *(undefined4 *)(((uint)auStack_40 & 0xffffe000) + 0xc);
  puVar3 = *(undefined4 **)(param_1 + 0x78);
  uStack_2c = 0xc0434289;
  if (param_3 < 4) {
    iVar2 = -0x16;
  }
  else {
    add_wait_queue(puVar3 + 0x6a,&uStack_34);
    **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 1;
    disableIRQinterrupts();
    iStack_3c = puVar3[0x69];
    puVar3[0x69] = 0;
    enableIRQinterrupts();
    if (iStack_3c == 0) {
      do {
        if ((*(uint *)(param_1 + 0x1c) & 0x800) != 0) {
          iStack_3c = 0;
          iVar2 = -0xb;
          puVar1 = *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc);
          goto LAB_c05ead54;
        }
        puVar1 = *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc);
        if ((*(uint *)puVar1[1] & 1) != 0) {
          iVar2 = -0x200;
          iStack_3c = 0;
          goto LAB_c05ead54;
        }
        schedule();
        **(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc) = 1;
        disableIRQinterrupts();
        iStack_3c = puVar3[0x69];
        puVar3[0x69] = 0;
        enableIRQinterrupts();
      } while (iStack_3c == 0);
      puVar1 = *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc);
      iVar2 = 0;
    }
    else {
      puVar1 = *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc);
    }
LAB_c05ead54:
    *puVar1 = 0;
    remove_wait_queue(puVar3 + 0x6a,&uStack_34);
    if (iVar2 == 0) {
      iVar2 = iStack_3c;
      if (*(code **)(puVar3[0x55] + 0x28) != (code *)0x0) {
        iVar2 = (**(code **)(puVar3[0x55] + 0x28))(*puVar3,iStack_3c);
      }
      iVar2 = __put_user_4(param_2,*(int *)(((uint)auStack_40 & 0xffffe000) + 8) + -1,iVar2);
      if (iVar2 == 0) {
        iVar2 = 4;
      }
    }
  }
  return iVar2;
}
