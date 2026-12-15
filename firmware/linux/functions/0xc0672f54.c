// 功能：通用 UDP 选项设置：解析用户整数，支持 UDP_CORK、UDP_ENCAP、UDP_NO_CHECK6_TX/RX、UDP_SEGMENT 与 UDP_GRO；处理 cork 标志切换时的冲刷回调、封装类型范围校验并激活封装键。
// 名称：udp_lib_setsockopt
// 地址：0xc0672f54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
udp_lib_setsockopt(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                  code *param_6)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  uint extraout_r2;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uStack_18;

  bVar1 = *(byte *)(param_1 + 0x270);
  if (param_5 < 4) {
    uVar5 = 0xffffffea;
  }
  else {
    uStack_18 = param_4;
    iVar2 = __get_user_4(param_4,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
    if (iVar2 == 0) {
      bVar6 = extraout_r2 != 0;
      uVar5 = 0;
      if (param_3 != 100) {
        if (param_3 < 0x65) {
          if (param_3 == 10) {
            if (bVar1 != 0) {
              if ((int)extraout_r2 < 8 && bVar6) {
                uVar3 = 8;
              }
              else {
                uVar4 = extraout_r2;
                if (0xfffe < (int)extraout_r2) {
                  uVar4 = 0xffff;
                }
                uVar3 = (undefined2)uVar4;
              }
              *(undefined2 *)(param_1 + 0x26c) = uVar3;
              *(byte *)(param_1 + 0x270) = bVar1 | 2;
              return 0;
            }
          }
          else if (param_3 == 0xb) {
            if (bVar1 != 0) {
              if ((int)extraout_r2 < 8 && bVar6) {
                uVar3 = 8;
              }
              else {
                uVar4 = extraout_r2;
                if (0xfffe < (int)extraout_r2) {
                  uVar4 = 0xffff;
                }
                uVar3 = (undefined2)uVar4;
              }
              *(undefined2 *)(param_1 + 0x26e) = uVar3;
              *(byte *)(param_1 + 0x270) = bVar1 | 4;
              return 0;
            }
          }
          else if (param_3 == 1) {
            if (extraout_r2 == 0) {
              *(undefined4 *)(param_1 + 0x264) = 0;
              lock_sock_nested(param_1,0);
              (*param_6)(param_1);
              release_sock(param_1);
              return 0;
            }
            *(undefined4 *)(param_1 + 0x264) = 1;
            return 0;
          }
        }
        else {
          if (param_3 == 0x65) {
            *(byte *)(param_1 + 0x269) = *(byte *)(param_1 + 0x269) & 0xfe | bVar6;
            return 0;
          }
          if (param_3 == 0x66) {
            *(byte *)(param_1 + 0x269) = *(byte *)(param_1 + 0x269) & 0xfd | bVar6 << 1;
            return 0;
          }
        }
        return 0xffffffa4;
      }
      if (extraout_r2 < 3) {
        *(undefined4 *)(param_1 + 0x274) = 0xc06893c5;
      }
      else if (extraout_r2 != 3) {
        return 0xffffffa4;
      }
      *(char *)(param_1 + 0x268) = (char)extraout_r2;
      udp_encap_enable();
    }
    else {
      uVar5 = 0xfffffff2;
    }
  }
  return uVar5;
}
