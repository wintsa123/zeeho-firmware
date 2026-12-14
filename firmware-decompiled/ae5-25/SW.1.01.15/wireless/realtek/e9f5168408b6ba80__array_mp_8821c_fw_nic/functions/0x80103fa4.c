// 功能：第二参数决定采用哪一张五项跳表，按第一参数选择位掩码组合，最后读改写 0x8003e374 指向的字节。
// 名称：FUN_80103fa4
// 地址：0x80103fa4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033fa4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103fa4(undefined1 param_1,char param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_2 == '\0') {
    switch(param_1) {
    case 0:
      FUN_80108520(1,uRam8003e3c0);
      FUN_80108520(0,8);
      uVar3 = 1;
      uVar4 = 0xc;
      break;
    case 1:
      FUN_80108520(4,0xf);
      FUN_80108520(4,uRam8003e350);
      uVar3 = 2;
      uVar4 = uRam8003e3c8;
      break;
    case 2:
      FUN_80108520(4,0xf0);
      FUN_80108520(4,uRam8003e354);
      uVar3 = 2;
      uVar4 = uRam8003e3cc;
      break;
    case 3:
      FUN_80108520(4,0xf00);
      FUN_80108520(4,uRam8003e358);
      uVar3 = 2;
      uVar4 = uRam8003e3d0;
      break;
    case 4:
      FUN_80108520(4,0xf000);
      FUN_80108520(4,uRam8003e35c);
      uVar3 = 2;
      uVar4 = uRam8003e314;
      break;
    default:
      goto LAB_800341ec;
    }
    FUN_80108660(uVar3,uVar4);
LAB_800341ec:
    bVar1 = 0xf8;
    bVar2 = *pbRam8003e374;
    goto LAB_800341f8;
  }
  switch(param_1) {
  case 0:
    if (param_3 != '\x02') {
      FUN_8010845c(1,uRam8003e3c0);
      uVar3 = 0;
      uVar4 = 8;
      break;
    }
    FUN_8010845c(1,uRam8003e3c4);
    FUN_8010845c(0,8);
    uVar3 = 1;
    uVar4 = 0xc;
LAB_80034118:
    (*pcRam80207254)(uVar3,uVar4);
    goto LAB_8003411a;
  case 1:
    if (param_3 == '\x02') {
      FUN_8010845c(4,3);
      FUN_8010845c(4,uRam8003e350);
      uVar3 = 2;
      uVar4 = uRam8003e3c8;
      goto LAB_80034118;
    }
    FUN_8010845c(4,0xf);
    uVar3 = 4;
    uVar4 = uRam8003e350;
    break;
  case 2:
    if (param_3 == '\x02') {
      FUN_8010845c(4,0x30);
      FUN_8010845c(4,uRam8003e354);
      uVar3 = 2;
      uVar4 = uRam8003e3cc;
      goto LAB_80034118;
    }
    FUN_8010845c(4,0xf0);
    uVar3 = 4;
    uVar4 = uRam8003e354;
    break;
  case 3:
    if (param_3 == '\x02') {
      FUN_8010845c(4,0x300);
      FUN_8010845c(4,uRam8003e358);
      uVar3 = 2;
      uVar4 = uRam8003e3d0;
      goto LAB_80034118;
    }
    FUN_8010845c(4,0xf00);
    uVar3 = 4;
    uVar4 = uRam8003e358;
    break;
  case 4:
    if (param_3 == '\x02') {
      FUN_8010845c(4,0x3000);
      FUN_8010845c(4,uRam8003e35c);
      uVar3 = 2;
      uVar4 = uRam8003e314;
      goto LAB_80034118;
    }
    FUN_8010845c(4,0xf000);
    uVar3 = 4;
    uVar4 = uRam8003e35c;
    break;
  default:
    goto LAB_8003411a;
  }
  FUN_8010845c(uVar3,uVar4);
LAB_8003411a:
  bVar2 = 0xff;
  bVar1 = *pbRam8003e374 | 7;
LAB_800341f8:
  *pbRam8003e374 = bVar1 & bVar2;
  return;
}
