// 功能：功能未能确认。按 v0 是否为零选择路径，调用 0x800494cc。
// 名称：FUN_80049694
// 地址：0x80049694
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049694(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  code *pcStack_34;

  iVar1 = FUN_800494cc(auStack_38);
  if ((iVar1 != 0) && (pcStack_34 != (code *)0x0)) {
    uVar2 = FUN_800495a0(auStack_38);
    (*pcStack_34)(0,uVar2);
  }
  return;
}
