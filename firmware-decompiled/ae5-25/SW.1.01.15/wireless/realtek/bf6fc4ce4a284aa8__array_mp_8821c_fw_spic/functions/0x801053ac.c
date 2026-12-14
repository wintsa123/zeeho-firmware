// 功能：功能未能确认。读写 0x80207d5c 的字，向 0x80204d30 写入字节，比较 a1 与 10。
// 名称：FUN_801053ac
// 地址：0x801053ac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800353ac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801053ac(uint param_1)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;

  if (param_1 == 0) {
    *puRam80037268 = *puRam80037268 | uRam800374c8;
  }
  else {
    puVar2 = (uint *)0x80207d78;
    iVar3 = 0;
    do {
      lVar1 = (longlong)iVar3 * 0x18;
      uRam80207d64 = (uint)lVar1;
      if (((*(byte *)(uRam80207d64 + 0x80207d6c) & 1) != 0) &&
         ((*(byte *)(uRam80207d64 + 0x80207d6c) >> 1 & 1) != 0)) {
        if (param_1 == 0) {
          trap(7);
        }
        else {
          lVar1 = CONCAT44(puVar2[-2] % param_1,puVar2[-2] / param_1);
        }
        puVar2[-1] = (uint)lVar1;
        if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
          puVar2[-1] = (uint)lVar1 + 1;
        }
        uRam80207d64 = uRam80207d5c * *puVar2;
        if (param_1 == 0) {
          trap(7);
        }
        else {
          uRam80207d64 = uRam80207d64 / param_1;
        }
        *puVar2 = uRam80207d64;
        if (puVar2[-1] == 0) {
          puVar2[-1] = 1;
          *puVar2 = 0;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 6;
    } while (iVar3 != 10);
    if (uRam80207d60 == 0) {
      trap(7);
    }
    else {
      uRam80207d64 = param_1 / uRam80207d60;
    }
    bRam80204d30 = bRam80204d30 | 2;
    uRam80207d68 = 0;
    uRam80207d5c = param_1;
  }
  return;
}
