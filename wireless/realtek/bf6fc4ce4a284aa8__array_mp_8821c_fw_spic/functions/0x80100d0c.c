// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80030d0c，返回处理结果。
// 名称：FUN_80100d0c
// 地址：0x80100d0c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030d0c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80100d0c(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  if ((*(byte *)(param_1 + 0xd) & 0xf) == 0) {
    if (((*(byte *)(param_1 + 0xe) & 0x1f) + 0x1f & 0x1f) < 0x10) {
      if ((*(char *)(param_1 + 0xc) == '\0') || (*(char *)(param_1 + 0xc) == -0x80)) {
        if ((*(byte *)(param_1 + 0xd) & 0xf0) == 0) {
          bVar1 = (*(byte *)(param_1 + 0xe) & 0xe0) == 0;
          if (!bVar1) {
            *puRam80037268 = *puRam80037268 | uRam8003726c;
          }
          return bVar1;
        }
        uVar2 = *puRam80037268;
        uVar3 = uRam80037290;
      }
      else {
        uVar2 = *puRam80037268;
        uVar3 = uRam800372d4;
      }
    }
    else {
      uVar2 = *puRam80037268;
      uVar3 = uRam800372d0;
    }
  }
  else {
    uVar2 = *puRam80037268;
    uVar3 = uRam8003727c;
  }
  *puRam80037268 = uVar2 | uVar3;
  return false;
}
