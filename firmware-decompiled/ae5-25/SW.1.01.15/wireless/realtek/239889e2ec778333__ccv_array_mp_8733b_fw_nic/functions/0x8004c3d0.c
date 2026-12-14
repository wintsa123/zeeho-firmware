// 功能：功能未能确认。读取 0x80201d20 的字，写入 v1+0x0 指向的字，比较 v1 与 30。
// 名称：FUN_8004c3d0
// 地址：0x8004c3d0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8004c3d6) */

void FUN_8004c3d0(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = param_2 / 0xc & 0xff;
  uVar3 = (param_2 % 0xc) * 5;
  if (uVar3 == 0x1e) {
    puVar1 = (uint *)(uVar4 * 8 + iRam80201d20);
    *puVar1 = *puVar1 & uRam802017e4 | param_1 << 0x1e;
    puVar1 = (uint *)(uVar4 * 8 + iRam80201d18);
    uVar4 = *puVar1 & 0xfffffff8;
    uVar3 = (param_1 & 0xff) >> 2 & 7;
  }
  else {
    if (uVar3 < 0x20) {
      puVar1 = (uint *)(uVar4 * 8 + iRam80201d20);
      uVar4 = *puVar1;
      uVar5 = ~(0x1f << (uVar3 & 0x1f));
    }
    else {
      uVar2 = uVar3 - 0x20;
      uVar3 = uVar2 & 0xff;
      puVar1 = (uint *)(uVar4 * 8 + iRam80201d18);
      uVar5 = *puVar1;
      uVar4 = ~(0x1f << (uVar2 & 0x1f));
    }
    uVar4 = uVar4 & uVar5;
    uVar3 = (param_1 & 0x1f) << (uVar3 & 0x1f);
  }
  *puVar1 = uVar4 | uVar3;
  return;
}
