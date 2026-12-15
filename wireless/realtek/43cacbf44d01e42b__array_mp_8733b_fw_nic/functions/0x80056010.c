// 功能：按输入首字节选择 14 项跳表的处理分支，将请求转换成下层操作码及相应参数。
// 名称：FUN_80056010
// 地址：0x80056010
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056010(undefined1 *param_1)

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
    goto LAB_8005618e;
  case 1:
    uVar1 = 0x2a;
    goto LAB_8005605c;
  case 2:
    uVar1 = 0x31;
  default:
LAB_8005618c:
    uVar2 = 1;
LAB_8005618e:
    (*pcRam80200688)(uVar1,uVar2,&bStack_10);
    break;
  case 3:
    uVar1 = 0x32;
    goto LAB_8005618c;
  case 4:
    uVar1 = 0x33;
LAB_8005605c:
    uVar2 = 6;
    goto LAB_8005618e;
  case 5:
    (*pcRam80200690)(&bStack_10);
    break;
  case 6:
    bRam80207082 = bStack_10;
    bRam80207083 = bStack_f;
    bRam80207084 = bStack_e;
    bRam80207085 = bStack_d;
    bRam80207086 = bStack_c;
    break;
  case 7:
    uRam80207088 = (uint)bStack_c << 0x18 | (uint)bStack_d << 0x10 | (uint)bStack_f |
                   (uint)bStack_e << 8;
    bRam80207091 = bStack_10;
    break;
  case 8:
    (*pcRam8020069c)(0xff);
    break;
  case 9:
    bRam8020709c = bStack_10 << 1 | 1;
    if ((bStack_10 & 0x7f) < 0x1e) {
      bRam8020709c = 0x3d;
    }
    if (0x50 < bRam8020709c >> 1) {
      bRam8020709c = bRam8020709c & 1 | 0xa0;
    }
    break;
  case 10:
    bRam8020709b = bStack_10;
    break;
  case 0xb:
    bRam8020709d = bStack_10 >> 6 | bStack_10 << 2;
    break;
  case 0xc:
    bRam8020709f = bRam8020709f & 0xfe | bStack_10 & 1;
    break;
  case 0xd:
    uRam802070a4 = (uint)bStack_c << 0x18 | (uint)bStack_d << 0x10 | (uint)bStack_f |
                   (uint)bStack_e << 8;
  }
  return;
}
