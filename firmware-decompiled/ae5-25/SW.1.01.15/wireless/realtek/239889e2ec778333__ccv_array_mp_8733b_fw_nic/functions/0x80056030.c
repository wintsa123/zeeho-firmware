// 功能：按输入首字节选择 14 项跳表的处理分支，将请求转换成下层操作码及相应参数。
// 名称：FUN_80056030
// 地址：0x80056030
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056030(undefined1 *param_1)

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
    goto LAB_800561ae;
  case 1:
    uVar1 = 0x2a;
    goto LAB_8005607c;
  case 2:
    uVar1 = 0x31;
  default:
LAB_800561ac:
    uVar2 = 1;
LAB_800561ae:
    (*pcRam80200688)(uVar1,uVar2,&bStack_10);
    break;
  case 3:
    uVar1 = 0x32;
    goto LAB_800561ac;
  case 4:
    uVar1 = 0x33;
LAB_8005607c:
    uVar2 = 6;
    goto LAB_800561ae;
  case 5:
    (*pcRam80200690)(&bStack_10);
    break;
  case 6:
    bRam8020709a = bStack_10;
    bRam8020709b = bStack_f;
    bRam8020709c = bStack_e;
    bRam8020709d = bStack_d;
    bRam8020709e = bStack_c;
    break;
  case 7:
    uRam802070a0 = (uint)bStack_c << 0x18 | (uint)bStack_d << 0x10 | (uint)bStack_f |
                   (uint)bStack_e << 8;
    bRam802070a9 = bStack_10;
    break;
  case 8:
    (*pcRam8020069c)(0xff);
    break;
  case 9:
    bRam802070b4 = bStack_10 << 1 | 1;
    if ((bStack_10 & 0x7f) < 0x1e) {
      bRam802070b4 = 0x3d;
    }
    if (0x50 < bRam802070b4 >> 1) {
      bRam802070b4 = bRam802070b4 & 1 | 0xa0;
    }
    break;
  case 10:
    bRam802070b3 = bStack_10;
    break;
  case 0xb:
    bRam802070b5 = bStack_10 >> 6 | bStack_10 << 2;
    break;
  case 0xc:
    bRam802070b7 = bRam802070b7 & 0xfe | bStack_10 & 1;
    break;
  case 0xd:
    uRam802070bc = (uint)bStack_c << 0x18 | (uint)bStack_d << 0x10 | (uint)bStack_f |
                   (uint)bStack_e << 8;
  }
  return;
}
