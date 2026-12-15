// 功能：输出单个字符到 n_tty 输出路径：处理退格、制表符展开（XTABS/TAB3）、换行/回车映射与列计数，通过驱动 write 输出
// 名称：do_output_char
// 地址：0xc0554350
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_output_char(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(param_2 + 0x164);
  if (param_3 == 0) {
LAB_c0554482:
    iVar4 = -1;
  }
  else {
    switch(param_1) {
    case 8:
      if (*(int *)(iVar4 + 0x224c) != 0) {
        *(int *)(iVar4 + 0x224c) = *(int *)(iVar4 + 0x224c) + -1;
      }
      break;
    case 9:
      uVar2 = *(uint *)(iVar4 + 0x224c);
      iVar1 = 8 - (uVar2 & 7);
      if ((*(uint *)(param_2 + 0x74) & 0x1800) == 0x1800) {
        if (iVar1 <= param_3) {
          *(uint *)(iVar4 + 0x224c) = uVar2 + iVar1;
          (**(code **)(*(int *)(param_2 + 0x10) + 0x1c))(param_2,&DAT_c0757ce0,iVar1);
          return iVar1;
        }
        goto LAB_c0554482;
      }
      *(uint *)(iVar4 + 0x224c) = uVar2 + iVar1;
      break;
    case 10:
      iVar1 = *(int *)(param_2 + 0x74);
      bVar5 = iVar1 << 0x1a < 0;
      if (bVar5) {
        iVar1 = 0x224c;
        unaff_r4 = 0;
      }
      if (bVar5) {
        *(undefined4 *)(iVar4 + iVar1) = unaff_r4;
        iVar1 = *(int *)(param_2 + 0x74);
      }
      if (iVar1 << 0x1d < 0) {
        if (1 < param_3) {
          *(undefined4 *)(iVar4 + 0x224c) = 0;
          *(undefined4 *)(iVar4 + 0x2250) = 0;
          pcVar3 = *(code **)(*(int *)(param_2 + 0x10) + 0x1c);
          (*pcVar3)(param_2,&DAT_c07644b4,2,pcVar3,param_4);
          return 2;
        }
        goto LAB_c0554482;
      }
      *(undefined4 *)(iVar4 + 0x2250) = *(undefined4 *)(iVar4 + 0x224c);
      break;
    default:
      if (-1 < (int)((uint)(byte)(&DAT_c06e3e60)[param_1] << 0x1c)) {
        if ((*(int *)(param_2 + 0x74) << 0x1e < 0) &&
           ((int)((uint)(byte)(&DAT_c06e3e60)[param_1] << 0x1e) < 0)) {
          param_1 = param_1 - 0x20 & 0xff;
        }
        if ((-1 < *(int *)(param_2 + 0x70) << 0x11) || ((param_1 & 0xc0) != 0x80)) {
          *(int *)(iVar4 + 0x224c) = *(int *)(iVar4 + 0x224c) + 1;
        }
      }
      break;
    case 0xd:
      uVar2 = *(uint *)(param_2 + 0x74);
      if (((int)(uVar2 << 0x1b) < 0) && (*(int *)(iVar4 + 0x224c) == 0)) {
        return 0;
      }
      if ((uVar2 & 8) == 0) {
        *(undefined4 *)(iVar4 + 0x224c) = 0;
        *(undefined4 *)(iVar4 + 0x2250) = 0;
      }
      else if ((int)(uVar2 << 0x1a) < 0) {
        *(undefined4 *)(iVar4 + 0x224c) = 0;
        *(undefined4 *)(iVar4 + 0x2250) = 0;
        param_1 = 10;
      }
      else {
        param_1 = 10;
      }
    }
    iVar4 = 1;
    tty_put_char(param_2,param_1);
  }
  return iVar4;
}
