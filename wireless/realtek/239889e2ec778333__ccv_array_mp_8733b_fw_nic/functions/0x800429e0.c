// 功能：保存当前字节并用 0x2d 发起回调。按两次状态检查选择原字节配 0x2d、0x5b，或执行另一组通知。
// 名称：FUN_800429e0
// 地址：0x800429e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800429e0(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = *puRam802015cc;
  (*pcRam80200214)(0xff,0xff,0x2d);
  iVar2 = (*pcRam8020057c)();
  if (iVar2 == 0) {
    uVar3 = 0x2d;
  }
  else {
    FUN_800412c0(param_1,1);
    iVar2 = FUN_8004b7d0();
    if (iVar2 != 0) {
      FUN_8004156c(1,0);
      (*pcRam80200468)(0);
      return;
    }
    uVar3 = 0x5b;
  }
  (*pcRam80200214)(0xff,uVar1,uVar3);
  return;
}
