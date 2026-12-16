// 功能：SCSI 命令中止：若当前命令与请求匹配则置中止标志、调用 usb_stor_stop_transport 取消在飞 URB，并等待控制线程完成。
// 名称：command_abort
// 地址：0xc05cc85c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 command_abort(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint in_cpsr;

  iVar3 = *(int *)*param_1;
  disableIRQinterrupts();
  if (*(undefined4 **)(iVar3 + 0x404) != param_1) {
    enableIRQinterrupts();
    return 0x2003;
  }
  disableIRQinterrupts();
  *(uint *)(iVar3 + 0x3cc) = *(uint *)(iVar3 + 0x3cc) | 0x20;
  uVar1 = *(uint *)(iVar3 + 0x3cc);
  iVar2 = uVar1 << 0x1b;
  if (iVar2 >= 0) {
    disableIRQinterrupts();
    *(uint *)(iVar3 + 0x3cc) = *(uint *)(iVar3 + 0x3cc) | 4;
    usb_stor_stop_transport
              (iVar3 + 0x3b0,param_2,
               (uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar1 & 0x20) != 0) << 2 |
                            ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b)
    ;
  }
  enableIRQinterrupts();
  wait_for_completion(iVar3 + 0x474);
  return 0x2002;
}
