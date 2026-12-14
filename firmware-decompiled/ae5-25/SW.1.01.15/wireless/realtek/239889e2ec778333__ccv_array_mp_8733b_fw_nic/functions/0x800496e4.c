// 功能：功能未能确认。读取 0x80200220 的字，按 v0 是否为零选择路径，调用映射外地址 0x80017660。
// 名称：FUN_800496e4
// 地址：0x800496e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800496e4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [4];
  code *pcStack_3c;

  func_0x80017660(auStack_40,0,0x2c);
  iVar1 = FUN_800494cc(auStack_40);
  if (iVar1 != 0) {
    uVar2 = FUN_800496c0(auStack_40);
    iVar1 = (*pcRam80200220)();
    if (iVar1 == 0) {
      if (pcStack_3c == (code *)0x0) {
        return;
      }
      param_1 = 0;
    }
    else if (pcStack_3c == (code *)0x0) {
      return;
    }
    (*pcStack_3c)(param_1,uVar2);
  }
  return;
}
