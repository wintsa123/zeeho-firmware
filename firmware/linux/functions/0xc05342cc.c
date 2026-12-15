// 功能：%*ph 系列十六进制字符串输出：按字节写入十六进制并支持分隔符
// 名称：hex_string
// 地址：0xc05342cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void hex_string(char *param_1,char *param_2,uint param_3,int param_4,undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;

  iVar2 = param_4 >> 8;
  if (iVar2 != 0) {
    if (param_3 < 0x11) {
      string(param_1,param_2,0,param_4,param_5);
      return;
    }
    uVar1 = (uint)(byte)(*(char *)(param_6 + 1) + 0xbd);
    if (uVar1 < 0xc) {
      cVar4 = ":-         "[uVar1];
    }
    else {
      cVar4 = ' ';
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    else if (0x3f < iVar2) {
      iVar2 = 0x40;
    }
    iVar3 = 0;
    do {
      while( true ) {
        if (param_1 < param_2) {
          *param_1 = "0123456789abcdef"[*(byte *)(param_3 + iVar3) >> 4];
        }
        if (param_1 + 1 < param_2) {
          param_1[1] = "0123456789abcdef"[*(byte *)(param_3 + iVar3) & 0xf];
        }
        if ((cVar4 != '\0') && (iVar2 + -1 != iVar3)) break;
        iVar3 = iVar3 + 1;
        param_1 = param_1 + 2;
        if (iVar2 == iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      if (param_1 + 2 < param_2) {
        param_1[2] = cVar4;
      }
      param_1 = param_1 + 3;
    } while (iVar2 != iVar3);
  }
  return;
}
