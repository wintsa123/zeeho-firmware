// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xff00、0x1000、0x2000，返回处理结果。
// 名称：FUN_80042198
// 地址：0x80042198
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80042198(uint param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  uint uStack_18;

  uStack_28 = uRam80200e78;
  uStack_24 = uRam80200e7c;
  uStack_18 = param_1 & 0xff;
  uStack_20 = uRam80200e80;
  iVar2 = (*pcRam80200488)(uRam802051ec);
  if ((iVar2 == 1) && ((bRam802051cf & 0x7f) != 0)) {
    uVar1 = *(ushort *)((int)&uStack_28 + uStack_18 * 2);
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar3 = *(uint *)((uint)*(ushort *)((int)&uStack_28 + uStack_18 * 2) + iRam80201410);
    }
    else {
      uVar3 = *(uint *)((uint)uVar1 + iRam80201414);
    }
    if ((uVar3 & 0x2000) == 0) {
      iRam80207040 = iRam80207040 + 1;
      return 0;
    }
  }
  return 1;
}
