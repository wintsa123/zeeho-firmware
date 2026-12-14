// 功能：功能未能确认。向 0x80100ec5 写入字节，向 0x80200254 写入字，比较 v0 与 3840，经 0x80207250 回调。
// 名称：FUN_8010303c
// 地址：0x8010303c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003303c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010303c(int param_1)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;

  if ((uRam80100ec2 == 0xf00) || ((byte)uRam80100ec2 - 1 == (uint)uRam80100ec2._1_1_)) {
    *puRam80037268 = *puRam80037268;
  }
  else {
    uVar4 = (uint)bRam80100ec5;
    bVar5 = *(char *)(param_1 + 3) + 4;
    uVar6 = (uint)bVar5;
    if (uVar4 == 0) {
      (*pcRam80207250)((uint)uRam80100ec2._1_1_ * 0xe8 + -0x7fefffbe,param_1,uVar6);
      uVar2 = uRam80100ec2;
      bRam80100ec5 = bVar5;
      if ((byte)uRam80100ec2 == uRam80100ec2._1_1_) {
        cVar3 = uRam80100ec2._1_1_ + '\x01';
        uRam80100ec2 = CONCAT11(cVar3,(byte)uRam80100ec2);
        if (cVar3 == '\x10') {
          uRam80100ec2 = uVar2 & 0xff;
        }
      }
    }
    else if (((*(char *)(param_1 + 2) == '\0') && (uVar6 + uVar4 < 0xe3)) &&
            (iVar1 = (uint)bRam80100ec4 * 0xe8, *(char *)(iVar1 + -0x7fefffbc) == '\0')) {
      *(char *)(iVar1 + -0x7fefffbb) = *(char *)(iVar1 + -0x7fefffbb) + -1;
      bRam80100ec5 = bRam80100ec5 - 1;
      (*pcRam80207250)((uint)bRam80100ec4 * 0xe8 + (uVar4 - 4 & 0xff) + -0x7fefffbb,param_1,uVar6);
      *(byte *)((uint)bRam80100ec4 * 0xe8 + -0x7fefffbb) =
           bVar5 + *(char *)((uint)bRam80100ec4 * 0xe8 + -0x7fefffbb);
      bRam80100ec5 = bVar5 + bRam80100ec5;
    }
    else {
      (*pcRam80207250)((uint)uRam80100ec2._1_1_ * 0xe8 + -0x7fefffbe,param_1,uVar6);
      uVar2 = uRam80100ec2;
      cVar3 = uRam80100ec2._1_1_ + '\x01';
      uRam80100ec2 = CONCAT11(cVar3,(byte)uRam80100ec2);
      if (cVar3 == '\x10') {
        uRam80100ec2 = uVar2 & 0xff;
      }
      bRam80100ec4 = bRam80100ec4 + 1;
      bRam80100ec5 = bVar5;
      if (bRam80100ec4 == 0x10) {
        bRam80100ec4 = 0;
      }
    }
    *(byte *)((uint)bRam80100ec4 * 0xe8 + -0x7feffed7) = bRam80100ec5;
    uRam80200254 = uRam80200254 | 4;
  }
  return;
}
