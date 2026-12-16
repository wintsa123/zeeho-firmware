// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010837c，根据条件分支处理，包含循环遍历。
// 名称：FUN_801083c0
// 地址：0x801083c0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800383c0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801083c0(void)

{
  int iVar1;
  ushort uVar2;

  *puRam8003e2b0 = 0x800383c1;
  uVar2 = 0;
  do {
    iVar1 = FUN_8010837c();
    if (iVar1 == 1) break;
    if (uVar2 == 5000) {
      *puRam8003e36c = *puRam8003e36c | 0x1000;
      *puRam8003e7b8 = 0xfd;
      break;
    }
    uVar2 = uVar2 + 1;
    (*pcRam802074dc)(0x14);
  } while ((uVar2 < 0x33) || ((*pbRam8003e77c & 8) == 0));
  *puRam8003e7b8 = 0xfe;
  *puRam8003e2b0 = 0x800383c2;
  return;
}
