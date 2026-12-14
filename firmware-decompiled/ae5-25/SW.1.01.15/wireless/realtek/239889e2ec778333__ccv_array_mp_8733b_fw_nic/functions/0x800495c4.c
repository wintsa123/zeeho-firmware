// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80049374、FUN_800494cc、FUN_800495a0，根据条件分支处理。
// 名称：FUN_800495c4
// 地址：0x800495c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800495c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  code *pcStack_34;

  iVar1 = FUN_80049374();
  if (iVar1 == 0) {
    iVar1 = FUN_800494cc(auStack_38);
    if ((iVar1 != 0) && (pcStack_34 != (code *)0x0)) {
      uVar2 = FUN_800495a0(auStack_38);
      (*pcStack_34)(2,uVar2);
    }
  }
  return;
}
