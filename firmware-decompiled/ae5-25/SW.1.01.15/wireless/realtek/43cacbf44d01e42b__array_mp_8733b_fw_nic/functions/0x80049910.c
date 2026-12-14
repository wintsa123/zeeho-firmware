// 功能：功能未能确认。读写 0x80206b8c 的字，向 0x802070d4 写入字，比较 a1 与 10。
// 名称：FUN_80049910
// 地址：0x80049910
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049910(uint param_1)

{
  longlong lVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  uVar2 = uRam802013f4;
  if (param_1 == 0) {
    *puRam80201838 = *puRam80201838 | uRam802013f4;
    uRam80206b8c = uRam80206b8c | uVar2;
  }
  else {
    bRam802070d0 = bRam802070d0 & 0xfd;
    puVar3 = (uint *)0x802070f0;
    iVar4 = 0;
    do {
      lVar1 = (longlong)iVar4 * 0x18;
      uRam802070dc = (uint)lVar1;
      if (((*(byte *)(uRam802070dc + 0x802070e4) & 1) != 0) &&
         ((*(byte *)(uRam802070dc + 0x802070e4) >> 1 & 1) != 0)) {
        if (param_1 == 0) {
          trap(7);
        }
        else {
          lVar1 = CONCAT44(puVar3[-2] % param_1,puVar3[-2] / param_1);
        }
        puVar3[-1] = (uint)lVar1;
        if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
          puVar3[-1] = (uint)lVar1 + 1;
        }
        uRam802070dc = uRam802070d4 * *puVar3;
        if (param_1 == 0) {
          trap(7);
        }
        else {
          uRam802070dc = uRam802070dc / param_1;
        }
        *puVar3 = uRam802070dc;
        if (puVar3[-1] == 0) {
          puVar3[-1] = 1;
          *puVar3 = 0;
        }
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 6;
    } while (iVar4 != 10);
    if (uRam802070d8 == 0) {
      trap(7);
    }
    else {
      uRam802070dc = param_1 / uRam802070d8;
    }
    bRam802070d0 = bRam802070d0 | 2;
    uRam802070e0 = 0;
    uRam802070d4 = param_1;
  }
  return;
}
