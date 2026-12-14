// 功能：功能未能确认。读取 0x80206bdc 的字节，写入 v1+0x40 指向的半字，比较 v0 与 28，调用映射外地址 0x80017660。
// 名称：FUN_80058bf8
// 地址：0x80058bf8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058bf8(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined1 auStack_60 [32];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined1 uStack_2d;
  byte bStack_2c;

  bVar2 = bRam80206bdc >> 1;
  func_0x80017660(&uStack_40,0,0x2c);
  iVar1 = (bVar2 & 0xf) * 0xc;
  uStack_30 = *(undefined2 *)(iVar1 + -0x7fdf9414);
  uStack_2d = 0xff;
  bStack_2c = *(byte *)(iVar1 + -0x7fdf9418) & 0xf;
  uStack_40 = 0x8005927d;
  uStack_3c = 0x8004ba99;
  for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
    auStack_60[uVar3] = *(undefined1 *)((int)&uStack_30 + uVar3);
  }
  FUN_8004940c(0x8005927d,0x8004ba99,uStack_38,uStack_34);
  return;
}
