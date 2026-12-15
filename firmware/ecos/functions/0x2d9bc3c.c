// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e9ce6c、LAB_ram_02d9bdda，按多分支选择处理路径，读写参数对象字段，使用常量 0x14a、0x168、0x1a4。
// 名称：FUN_ram_02d9bc3c
// 地址：0x2d9bc3c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bc3c(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 2) == 0) {
    if (iVar4 == 0) {
      return false;
    }
  }
  else {
    if (*(byte *)((int)param_2 + 1) - 0x50 < 0x10) {
      iVar2 = (int)(*(byte *)((int)param_2 + 1) & 0xf) >> 1;
      switch((char)*param_2) {
      case '\x10':
      case '\x18':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x14a;
        break;
      case '\x11':
      case '\x19':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x1e;
        break;
      case '\x12':
      case '\x1a':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x5a;
        break;
      case '\x13':
      case '\x1b':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x168;
        break;
      case '\x14':
      case '\x1c':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x1a4;
        break;
      case '\x15':
      case '\x1d':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x96;
        break;
      case '\x16':
      case '\x1e':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0xd2;
        break;
      case '\x17':
      case '\x1f':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x10e;
        break;
      default:
        goto switchD_ram_02d9bc7e_default;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar3;
    }
switchD_ram_02d9bc7e_default:
    if (*(byte *)((int)param_2 + 1) - 0x70 < 0x10) {
      iVar2 = (int)(*(byte *)((int)param_2 + 1) & 0xf) >> 1;
      switch((char)*param_2) {
      case '\x11':
      case '\x19':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x3c;
        break;
      case '\x12':
      case '\x1a':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x78;
        break;
      case '\x13':
      case '\x1b':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x186;
        break;
      case '\x14':
      case '\x1c':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0x1c2;
        break;
      case '\x15':
      case '\x1d':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0xb4;
        break;
      case '\x16':
      case '\x1e':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 0xf0;
        break;
      case '\x17':
      case '\x1f':
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(&DAT_ram_02e9ce6c + iVar2 * 4);
        uVar3 = 300;
        break;
      default:
        goto switchD_ram_02d9bd14_caseD_18;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar3;
    }
  }
switchD_ram_02d9bd14_caseD_18:
  if (iVar4 != 0) {
    sVar1 = *param_2;
    iVar4 = *(int *)(param_1 + 8);
    if (sVar1 == 0x2117) {
      iVar4 = iVar4 + 0xb;
    }
    else if (sVar1 == 0x2217) {
      iVar4 = iVar4 + 0x16;
    }
    else {
      if (sVar1 != 0x2317) goto LAB_ram_02d9bdda;
      iVar4 = iVar4 + 0x21;
    }
    *(int *)(param_1 + 8) = iVar4;
  }
LAB_ram_02d9bdda:
  if (*(int *)(param_1 + 8) == 0) {
    return false;
  }
  return *(int *)(param_1 + 0xc) != 0;
}
