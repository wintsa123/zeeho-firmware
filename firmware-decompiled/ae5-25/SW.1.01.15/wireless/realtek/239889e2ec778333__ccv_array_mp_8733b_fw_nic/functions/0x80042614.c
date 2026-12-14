// 功能：功能未能确认。读取 0x80206ef4 的字，写入 v1+0x0 指向的字，比较 v1 与 4096，调用映射外地址 0x80017730。
// 名称：FUN_80042614
// 地址：0x80042614
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042614(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int aiStack_248 [143];

  piVar4 = aiStack_248;
  func_0x80017730(piVar4,0x80200b08,0x238);
  *puRam802014c0 = uRam80206ef4;
  *puRam802014c4 = uRam80206f04;
  for (; piVar4 != aiStack_248 + 0x8e; piVar4 = piVar4 + 2) {
    iVar1 = *piVar4;
    uVar2 = (iVar1 + 0xf00) * 4 & 0xff00;
    if ((uVar2 == 0x1000) || (uVar2 == 0)) {
      iVar3 = iRam802014c8;
    }
    else {
      iVar3 = iRam802014cc;
    }
    *(int *)((iVar1 + iVar3) * 4) = piVar4[1];
    if (iVar1 == 0xfe) {
      (*pcRam80200744)(100);
    }
  }
  *puRam802014d0 = uRam80206efc;
  *puRam802014d4 = uRam80206f0c;
  return;
}
