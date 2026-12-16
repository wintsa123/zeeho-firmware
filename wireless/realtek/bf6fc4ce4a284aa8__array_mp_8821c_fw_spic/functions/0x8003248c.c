// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800320cc、FUN_80101da8、FUN_800320f8、FUN_80031fcc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_8003248c
// 地址：0x8003248c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010248c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8003248c(int param_1,byte param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  if (*(char *)(param_1 + 0xb) != '\0') {
    return 1;
  }
  uVar2 = FUN_800320cc(param_1,0,0x18,uRam8003731c);
  if (param_2 < 0xf) {
    (*pcRam802074d0)(0x808,uRam800372d0,1);
    (*pcRam802074d0)(0x454,0x80,0);
    (*pcRam802074d0)(0xa80,uRam800372f4,0);
    (*pcRam802074d0)(0x814,0xfc00,0xf);
    uVar5 = uRam8003733c & uVar2;
    if (cRam80208299 == '\0') {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if (param_2 < 0x24) {
      return 0;
    }
    (*pcRam802074d0)(0xa80,uRam800372f4,1);
    (*pcRam802074d0)(0x454,0x80,1);
    (*pcRam802074d0)(0x808,uRam800372d0,0);
    (*pcRam802074d0)(0x814,0xfc00,0xf);
    uVar4 = 2;
    uVar5 = uRam8003733c & uVar2 | uRam80037340;
  }
  FUN_80101da8(param_1,uVar4);
  bVar1 = FUN_800320f8(param_1,0,0x18,uRam8003731c,uVar5);
  iVar3 = FUN_80031fcc(param_1,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  if ((bVar1 & uVar2 != 0xffffffff) == 0) {
    return 0;
  }
  return 1;
}
