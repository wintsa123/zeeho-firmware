// 功能：解析 SGR 38/48 的 T.416 真彩色参数（2;r;g;b 或 5;索引），生成 RGB 字节并调用颜色设置回调。
// 名称：vc_t416_color
// 地址：0xc055f59c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vc_t416_color(int param_1,int param_2,code *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cStack_1b;
  char cStack_1a;
  char cStack_19;

  uVar3 = param_2 + 1;
  uVar2 = *(uint *)(param_1 + 0x11c);
  uVar1 = uVar3;
  if (uVar3 <= uVar2) {
    iVar4 = param_1 + param_2 * 4;
    if (*(int *)(iVar4 + 0x124) == 5) {
      uVar1 = param_2 + 2;
      if (uVar2 < uVar1) {
        return uVar3;
      }
      uVar2 = *(uint *)(iVar4 + 0x128);
      if ((int)uVar2 < 8) {
        if ((uVar2 & 1) == 0) {
          cStack_1b = '\0';
        }
        else {
          cStack_1b = -0x56;
        }
        if ((uVar2 & 2) == 0) {
          cStack_1a = '\0';
        }
        else {
          cStack_1a = -0x56;
        }
        if ((uVar2 & 4) == 0) {
          cStack_19 = '\0';
        }
        else {
          cStack_19 = -0x56;
        }
      }
      else if ((int)uVar2 < 0x10) {
        if ((uVar2 & 1) == 0) {
          cStack_1b = 'U';
        }
        else {
          cStack_1b = -1;
        }
        if ((uVar2 & 2) == 0) {
          cStack_1a = 'U';
        }
        else {
          cStack_1a = -1;
        }
        if ((uVar2 & 4) == 0) {
          cStack_19 = 'U';
        }
        else {
          cStack_19 = -1;
        }
      }
      else if ((int)uVar2 < 0xe8) {
        uVar2 = uVar2 - 0x10;
        cStack_1b = (char)((int)((uVar2 / 0x24) * 0x55) >> 1);
        cStack_19 = (char)((int)((uVar2 % 6) * 0x55) >> 1);
        cStack_1a = (char)((int)(((uVar2 / 6) % 6) * 0x55) >> 1);
      }
      else {
        cStack_1b = (char)uVar2 * '\n' + -8;
        cStack_1a = cStack_1b;
        cStack_19 = cStack_1b;
      }
    }
    else {
      if (*(int *)(iVar4 + 0x124) != 2) {
        return uVar3;
      }
      uVar1 = param_2 + 4;
      if (uVar2 < uVar1) {
        return uVar3;
      }
      cStack_1b = (char)*(undefined4 *)(iVar4 + 0x128);
      cStack_1a = (char)*(undefined4 *)(iVar4 + 300);
      cStack_19 = (char)*(undefined4 *)(iVar4 + 0x130);
    }
    (*param_3)(param_1,&cStack_1b);
  }
  return uVar1;
}
