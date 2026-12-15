// 功能：检查并读出待处理记录，回调非空时按输入是否为零选择事件码 5 或 4，传入记录属性后完成收尾。
// 名称：FUN_80049654
// 地址：0x80049654
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049654(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  code *pcStack_3c;

  iVar1 = FUN_80049374();
  if (iVar1 == 0) {
    iVar1 = FUN_800494cc(auStack_40);
    if (iVar1 != 0) {
      if (pcStack_3c != (code *)0x0) {
        uVar2 = FUN_800495a0(auStack_40);
        uVar3 = 4;
        if (param_1 == '\0') {
          uVar3 = 5;
        }
        (*pcStack_3c)(uVar3,uVar2);
      }
      FUN_800495f4();
    }
  }
  return;
}
