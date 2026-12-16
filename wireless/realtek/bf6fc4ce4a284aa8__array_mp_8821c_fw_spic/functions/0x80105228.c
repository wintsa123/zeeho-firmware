// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80035228、0xfff、0x8000。
// 名称：FUN_80105228
// 地址：0x80105228
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035228。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105228(short param_1,char param_2,uint param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;

  uVar2 = param_1 + (*puRam80037464 & 0xfff);
  *puRam8003749c = uVar2;
  iVar1 = (uint)uVar2 * 0x80;
  uVar2 = *(ushort *)(iVar1 + iRam800374a0);
  uVar3 = *(uint *)(iVar1 + iRam800374a4);
  if (param_2 != '\0') {
    uVar2 = uVar2 | 0x8000;
  }
  *(ushort *)(iVar1 + iRam800374a0) = uVar2 & 0xc0c0;
  if ((*(byte *)(iVar1 + iRam800374a8) & 1) == 0) {
    uVar3 = uVar3 & 0xffff00ff | (param_4 & 0xff) << 8;
  }
  else {
    uVar3 = uVar3 & 0xffffe0ff;
  }
  if ((param_3 & 0xff) != 0xff) {
    *(uint *)(iVar1 + iRam800374a4) = (param_3 & 0xff) << 0x12 | uRam800372b8 | uRam800374ac & uVar3
    ;
  }
  *(byte *)(iVar1 + iRam800374b0) = *(byte *)(iVar1 + iRam800374b0) & 0x7f;
  *puRam800374b4 = 0x1c;
  *puRam800374b8 = 0x4413;
  *(byte *)(iVar1 + iRam80037244) = *(byte *)(iVar1 + iRam80037244) & 0xf7;
  return;
}
