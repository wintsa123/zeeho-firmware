// 功能：功能未能确认。读写 0x80207060 的半字，向 0x80207058 写入半字，按 v0 是否为零选择路径，调用 0x80045448。
// 名称：FUN_80043984
// 地址：0x80043984
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80043984(undefined2 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_80045448(*(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
  uVar1 = (*pcRam80200218)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
  (*pcRam8020059c)(*(undefined1 *)(param_1 + 1),uVar1,*(undefined1 *)(param_1 + 2));
  iVar2 = FUN_80045110(*(undefined1 *)(param_1 + 1));
  if (iVar2 == 0) {
    sRam80207058 = sRam80207058 + 1;
  }
  else {
    sRam80207060 = sRam80207060 + 1;
  }
  (*pcRam80200224)(uVar1,iVar2);
  (*pcRam80200228)(uVar1,*(undefined1 *)(param_1 + 2));
  return 1;
}
