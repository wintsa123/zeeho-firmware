// 功能：功能未能确认。读取 0x80200218 的字，调用 0x80045110。
// 名称：FUN_8004faf0
// 地址：0x8004faf0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004faf0(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = (*pcRam80200218)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
  (*pcRam8020059c)(*(undefined1 *)(param_1 + 1),uVar1,*(undefined1 *)(param_1 + 2));
  uVar2 = FUN_80045110(*(undefined1 *)(param_1 + 1));
  (*pcRam80200224)(uVar1,uVar2);
  (*pcRam80200228)(uVar1,*(undefined1 *)(param_1 + 2));
  return 1;
}
