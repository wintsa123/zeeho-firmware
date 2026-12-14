// 功能：按输入首字节查十三项跳表，将请求转换为操作码或更新 0x80207dd3 的低位标志。
// 名称：FUN_80105a8c
// 地址：0x80105a8c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035a8c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105a8c(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  byte bStack_c;
  undefined1 uStack_b;

  bStack_10 = param_1[1];
  bStack_f = param_1[2];
  bStack_e = param_1[3];
  bStack_d = param_1[4];
  bStack_c = param_1[5];
  uStack_b = param_1[6];
  uVar1 = 0xff;
  switch(*param_1) {
  case 0:
    uVar1 = 0x29;
    uVar2 = 2;
    goto LAB_80035bde;
  case 1:
    uVar1 = 0x2a;
    goto LAB_80035ad8;
  case 2:
    uVar1 = 0x31;
  default:
LAB_80035bdc:
    uVar2 = 1;
LAB_80035bde:
    (*pcRam802073c4)(uVar1,uVar2,&bStack_10);
    break;
  case 3:
    uVar1 = 0x32;
    goto LAB_80035bdc;
  case 4:
    uVar1 = 0x33;
LAB_80035ad8:
    uVar2 = 6;
    goto LAB_80035bde;
  case 5:
    (*pcRam802073d0)(&bStack_10);
    break;
  case 6:
    bRam80204a9c = bStack_10;
    bRam80204a9d = bStack_f;
    bRam80204a9e = bStack_e;
    bRam80204a9f = bStack_d;
    bRam80204aa0 = bStack_c;
    break;
  case 7:
    uRam80207dc0 = (uint)bStack_c << 0x18 | (uint)bStack_d << 0x10 | (uint)bStack_f |
                   (uint)bStack_e << 8;
    bRam80207dc4 = bStack_10;
    break;
  case 8:
    FUN_801058c4(0xff);
    break;
  case 9:
    bRam80207dcf = bStack_10 << 1 | 1;
    if ((bStack_10 & 0x7f) < 0x1e) {
      bRam80207dcf = 0x3d;
    }
    if (0x50 < bRam80207dcf >> 1) {
      bRam80207dcf = bRam80207dcf & 1 | 0xa0;
    }
    break;
  case 10:
    bRam80207dd0 = bStack_10;
    break;
  case 0xb:
    bRam80207dd2 = bStack_10 >> 6 | bStack_10 << 2;
    break;
  case 0xc:
    bRam80207dd3 = bRam80207dd3 & 0xfe | bStack_10 & 1;
  }
  return;
}
