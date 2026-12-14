// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80040de0、FUN_80049280、FUN_800495a0、FUN_80049548，根据条件分支处理，包含循环遍历。
// 名称：FUN_800495f4
// 地址：0x800495f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800495f4(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char acStack_58 [32];
  code *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char acStack_28 [32];

  iVar1 = FUN_80040de0();
  if (iVar1 == 0) {
    do {
      do {
        iVar1 = FUN_80049280(&pcStack_38);
        if (iVar1 == 0) {
          return;
        }
      } while ((acStack_28[0x17] != '\0') || (pcStack_38 == (code *)0x0));
      uVar2 = FUN_800495a0(&pcStack_38);
      iVar1 = (*pcStack_38)(acStack_28,uVar2);
    } while (iVar1 == 0);
    for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
      acStack_58[uVar3] = acStack_28[uVar3];
    }
    FUN_80049548(pcStack_38,uStack_34,uStack_30,uStack_2c);
  }
  return;
}
