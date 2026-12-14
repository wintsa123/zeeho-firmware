// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x8001778c，根据条件分支处理，包含循环遍历。
// 名称：FUN_80042614
// 地址：0x80042614
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042614(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int aiStack_248 [143];

  piVar4 = aiStack_248;
  func_0x8001778c(piVar4,0x80200b00,0x238);
  *puRam802014b8 = uRam80206edc;
  *puRam802014bc = uRam80206eec;
  for (; piVar4 != aiStack_248 + 0x8e; piVar4 = piVar4 + 2) {
    iVar1 = *piVar4;
    uVar2 = (iVar1 + 0xf00) * 4 & 0xff00;
    if ((uVar2 == 0x1000) || (uVar2 == 0)) {
      iVar3 = iRam802014c0;
    }
    else {
      iVar3 = iRam802014c4;
    }
    *(int *)((iVar1 + iVar3) * 4) = piVar4[1];
    if (iVar1 == 0xfe) {
      (*pcRam80200744)(100);
    }
  }
  *puRam802014c8 = uRam80206ee4;
  *puRam802014cc = uRam80206ef4;
  return;
}
