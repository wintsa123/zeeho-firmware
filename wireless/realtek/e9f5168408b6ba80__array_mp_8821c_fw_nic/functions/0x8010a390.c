// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8003a390、0xfff、0x8000。
// 名称：FUN_8010a390
// 地址：0x8010a390
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a390。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010a390(short param_1,char param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;

  bVar2 = bRam80204a70 & 1;
  bVar1 = bRam802044d8 & 1;
  uVar4 = param_1 + (*puRam8003e408 & 0xfff);
  *puRam8003e404 = uVar4;
  iVar3 = (uint)uVar4 * 0x80;
  uVar4 = *(ushort *)(iVar3 + iRam8003e86c);
  uVar6 = *(uint *)(iVar3 + iRam8003e870);
  if (param_2 != '\0') {
    uVar4 = uVar4 | 0x8000;
  }
  *(ushort *)(iVar3 + iRam8003e86c) = uVar4 & 0xc0c0;
  if ((*(byte *)(iVar3 + iRam8003e874) & 1) == 0) {
    uVar6 = uVar6 & 0xffff00ff | (param_4 & 0xff) << 8;
  }
  else {
    uVar6 = uVar6 & 0xffffe0ff;
  }
  if ((param_3 & 0xff) != 0xff) {
    *(uint *)(iVar3 + iRam8003e870) = (param_3 & 0xff) << 0x12 | uRam8003e354 | uRam8003e878 & uVar6
    ;
  }
  if ((bVar1 == 0) && (bVar2 == 0)) {
    *(byte *)(iVar3 + iRam8003e87c) = *(byte *)(iVar3 + iRam8003e87c) & 0x7f;
    *puRam8003e880 = 0x1c;
    uVar5 = 0x4413;
  }
  else {
    *(byte *)(iVar3 + iRam8003e87c) = *(byte *)(iVar3 + iRam8003e87c) | 0x80;
    *puRam8003e880 = 0;
    uVar5 = 0;
  }
  *puRam8003e884 = uVar5;
  *(byte *)(iVar3 + iRam8003e3f0) = *(byte *)(iVar3 + iRam8003e3f0) & 0xf7;
  return;
}
