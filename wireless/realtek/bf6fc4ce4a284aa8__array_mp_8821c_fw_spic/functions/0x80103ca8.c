// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80103bc8、FUN_801039e0、FUN_8010383c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80103ca8
// 地址：0x80103ca8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033ca8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103ca8(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar3 = (uint)bRam80100fc6;
  iVar5 = (uVar3 + 0x76) * 0x20;
  bVar1 = *(byte *)(iVar5 + -0x7feffffa);
  if ((bVar1 & 0x7f) == 0) {
    FUN_80103bc8(*(undefined1 *)(uVar3 * 0x20 + -0x7feff132),uVar3 * 0x20 + -0x7feff131);
    uVar3 = (uint)bRam80100fc6;
    *puRam800373d0 = *(undefined1 *)(uVar3 * 0x20 + -0x7feff134);
    *puRam800373d4 = *(undefined1 *)(uVar3 * 0x20 + -0x7feff133);
  }
  else {
    if ((bVar1 & 0x7f) != 1) {
      return;
    }
    iVar4 = uVar3 * 0x20;
    if (*(char *)(iVar4 + -0x7feff139) == -1) {
      uVar2 = FUN_801039e0(*(undefined1 *)(iVar4 + -0x7feff138),iVar5 + -0x7feffffa);
      *(undefined1 *)((uint)bRam80100fc6 * 0x20 + -0x7feff132) = uVar2;
    }
    else {
      *(undefined1 *)(iVar4 + -0x7feff132) = 0xff;
    }
    uVar3 = (uint)bRam80100fc6;
    iVar5 = uVar3 * 0x20;
    *puRam800373d0 = *(undefined1 *)(iVar5 + -0x7feff134);
    *puRam800373d4 = *(undefined1 *)(iVar5 + -0x7feff133);
    if (*(char *)((uVar3 + 0x76) * 0x20 + -0x7feffffa) < '\0') {
      *puRam80037268 = *puRam80037268 | uRam800372d0;
    }
    uVar3 = (uint)bRam80100fc6;
  }
  FUN_8010383c((uVar3 + 0x76) * 0x20 + -0x7feffffa);
  return;
}
