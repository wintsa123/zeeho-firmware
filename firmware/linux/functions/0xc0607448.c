// 功能：HID LED 工作队列回调：找到含 LED 字段的报告，在没有 raw_request 时分配并填充输出报告后通过驱动接口发送。
// 名称：hidinput_led_worker
// 地址：0xc0607448
// 组件：Linux
// 反编译器：Ghidra 12.2

void hidinput_led_worker(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar3 = param_1 + -0xc5c;
  iVar1 = hidinput_get_led_field(iVar3);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x44);
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x168) + 0x18);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc0607470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar3,iVar1,9);
      return;
    }
    iVar4 = *(int *)(iVar1 + 0x414);
    iVar6 = *(int *)(iVar1 + 8);
    iVar2 = hid_alloc_report_buf(iVar1,0x24000c0);
    if (iVar2 != 0) {
      uVar5 = (uint)(iVar6 != 0) + (iVar4 - 1U >> 3);
      hid_output_report(iVar1,iVar2);
      if (uVar5 < 0x2000) {
        iVar6 = *(int *)(param_1 + 0x168);
        iVar4 = uVar5 + 1;
        if (*(code **)(iVar6 + 0x24) != (code *)0x0) {
          iVar6 = (**(code **)(iVar6 + 0x24))(iVar3,iVar2,iVar4);
          if (iVar6 != -0x26) goto LAB_c06074be;
          iVar6 = *(int *)(param_1 + 0x168);
        }
        (**(code **)(iVar6 + 0x20))(iVar3,*(undefined1 *)(iVar1 + 8),iVar2,iVar4,1,9);
      }
LAB_c06074be:
      kfree(iVar2);
      return;
    }
  }
  return;
}
