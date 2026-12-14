// 功能：按六项选择器选择 0x1200 起的一组字对齐偏移，组合参数后写入目标寄存器。
// 名称：FUN_80102760
// 地址：0x80102760
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032760。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4
FUN_80102760(undefined1 param_1,uint param_2,uint param_3,uint param_4,char param_5,char param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_80102708(param_1);
  if (iVar1 == 0) {
LAB_8003289a:
    uVar3 = 0;
  }
  else {
    switch(param_1) {
    case 0:
      uVar2 = 0x1200;
      break;
    case 1:
      uVar2 = 0x1210;
      break;
    case 2:
      uVar2 = 0x1220;
      break;
    case 3:
      uVar2 = 0x1230;
      break;
    case 4:
      uVar2 = 0x1240;
      break;
    case 5:
      uVar2 = 0x1250;
      break;
    default:
      goto LAB_8003289a;
    }
    uVar4 = uRam80037288 & param_4 | uRam8003728c;
    if (param_6 == '\0') {
      uVar4 = uRam80037294 & uVar4;
    }
    else {
      uVar4 = uRam80037290 | uVar4;
    }
    if (param_5 == '\0') {
      uVar4 = uRam80037298 & uVar4;
    }
    else {
      uVar4 = uRam8003727c | uVar4;
    }
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      iVar1 = iRam80037228;
    }
    else {
      iVar1 = iRam8003722c;
    }
    *(uint *)(uVar2 + iVar1) = uRam8003729c & param_2;
    uVar5 = uVar2 + 4 & 0xff00;
    if ((uVar5 == 0x1000) || (uVar5 == 0)) {
      iVar1 = iRam800372a0;
    }
    else {
      iVar1 = iRam800372a4;
    }
    *(uint *)(uVar2 + iVar1) = uRam8003729c & param_3;
    uVar5 = uVar2 + 8 & 0xff00;
    if ((uVar5 == 0x1000) || (uVar5 == 0)) {
      iVar1 = iRam800372a8;
    }
    else {
      iVar1 = iRam800372ac;
    }
    *(uint *)(uVar2 + iVar1) = uVar4;
    uVar3 = 1;
  }
  return uVar3;
}
