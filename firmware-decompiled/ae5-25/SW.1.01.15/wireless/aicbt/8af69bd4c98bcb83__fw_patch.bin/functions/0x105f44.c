// 功能：外部查询为零且对象非空时，扫描五个间隔 0x40 字节的记录，命中类型 9 则调整对象 +0x10。
// 名称：FUN_00105f44
// 地址：0x105f44
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105f44(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = func_0x000ac2c0();
  if ((iVar1 == 0) && (iVar1 = *_DAT_00105f78, iVar1 != 0)) {
    pcVar2 = _DAT_00105f7c;
    do {
      if (*pcVar2 == '\t') {
        *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + _DAT_00105f80;
        return;
      }
      pcVar2 = pcVar2 + 0x40;
    } while (pcVar2 != _DAT_00105f7c + 0x140);
  }
  return;
}
