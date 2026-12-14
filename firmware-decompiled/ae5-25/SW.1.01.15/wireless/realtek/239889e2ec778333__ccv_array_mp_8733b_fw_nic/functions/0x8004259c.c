// 功能：功能未能确认。读取 0x80201410 的字，写入 v1+0x0 指向的字，比较 v0 与 4096，调用映射外地址 0x80017730。
// 名称：FUN_8004259c
// 地址：0x8004259c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004259c(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint auStack_140 [78];

  puVar3 = auStack_140;
  func_0x80017730(puVar3,0x80200d40,0x138);
  for (; puVar3 != auStack_140 + 0x4e; puVar3 = puVar3 + 2) {
    uVar1 = *puVar3 & 0xff00;
    if ((uVar1 == 0x1000) || (uVar1 == 0)) {
      iVar2 = iRam80201410;
    }
    else {
      iVar2 = iRam80201414;
    }
    *(uint *)(*puVar3 + iVar2) = puVar3[1];
  }
  *puRam802014b0 = uRam802014b4;
  *puRam802014b8 = uRam802014bc;
  return;
}
