// 功能：功能未能确认。向 0x802079c2 写入半字，向 0x80207a6a 写入半字，按比较结果决定是否转到 0x8005203e，调用映射外地址 0x80017730。
// 名称：FUN_80051fec
// 地址：0x80051fec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80051fec(void)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined2 uStack_c8;
  undefined1 auStack_c4 [84];
  undefined1 auStack_70 [88];
  undefined1 *puStack_18;

  func_0x80017730(auStack_c4,0x80200fc8,0x54);
  func_0x80017730(auStack_70,0x80200f74,0x54);
  uStack_d0 = uRam80200f68;
  puVar2 = (undefined1 *)0x80207618;
  uStack_cc = uRam80200f6c;
  uStack_c8 = uRam80200f70;
  puStack_18 = (undefined1 *)0x80207918;
  do {
    puVar2[7] = puVar2[7] & 0xf0;
    puVar2[8] = puVar2[8] & 0xe0 | 0x69;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[0x19] = 0;
    puVar2[0xf] = puVar2[0xf] & 0xcf;
    puVar2[10] = 0;
    *(undefined2 *)(puVar2 + 0x14) = 0;
    puVar2[0x1a] = puVar2[0x1a] & 0x9d;
    puVar2[0xc] = puVar2[0xc] & 0x7c | 4;
    puVar2[0xd] = puVar2[0xd] & 0xfe;
    puVar2[0x1f] = 0;
    puVar2[0x2e] = 0;
    *puVar2 = 0x33;
    puVar2[6] = 0x33;
    puVar2[0x28] = 1;
    (*pcRam80200174)(puVar2 + 0x21,0xff,2);
    (*pcRam80200174)(puVar2 + 0x23,0,2);
    puVar2 = puVar2 + 0x30;
  } while (puVar2 != puStack_18);
  FUN_80051f80();
  (*pcRam80200178)(0x80207918,auStack_70,0x54);
  (*pcRam80200178)(0x8020796c,auStack_c4,0x54);
  (*pcRam80200178)(0x80207b12,&uStack_d0,10);
  puVar1 = (undefined2 *)0x802079c2;
  do {
    *puVar1 = 10;
    puVar1[0x54] = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined2 *)0x80207a6a);
  return;
}
