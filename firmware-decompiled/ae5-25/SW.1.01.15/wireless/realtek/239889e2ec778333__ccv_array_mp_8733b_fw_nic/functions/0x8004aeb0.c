// 功能：功能未能确认。读取 0x802051d2 的字节，写入 a2+0x0 指向的字节，比较 a1 与 4096，调用映射外地址 0x80017730。
// 名称：FUN_8004aeb0
// 地址：0x8004aeb0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004aeb0(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 auStack_20 [4];
  uint auStack_1c [6];

  func_0x80017730(auStack_20,0x80201378,0x14);
  puVar2 = auStack_1c;
  iVar3 = 0;
  bVar1 = 1;
  do {
    if (bRam802051d2 >> 5 != bVar1) {
      uVar4 = *puVar2 & 0xff00;
      if ((uVar4 == 0x1000) || (uVar4 == 0)) {
        uVar5 = *(undefined1 *)(iRam80201410 + *puVar2);
      }
      else {
        uVar5 = *(undefined1 *)(iRam80201414 + *puVar2);
      }
      *(undefined1 *)(iVar3 + -0x7fdfb4d7) = uVar5;
      uVar4 = *puVar2 & 0xff00;
      if ((uVar4 == 0x1000) || (uVar4 == 0)) {
        *(undefined1 *)(iRam80201410 + *puVar2) = 0;
      }
      else {
        *(undefined1 *)(iRam80201414 + *puVar2) = 0;
      }
    }
    bVar1 = bVar1 + 1;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (bVar1 != 4);
  return;
}
