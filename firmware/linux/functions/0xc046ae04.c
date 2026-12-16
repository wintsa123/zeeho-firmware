// 功能：按访问模式计算预读大小：处理顺序/随机访问、起始与窗口大小，经 page_cache_next_hole 后调用 __do_page_cache_readahead。
// 名称：ondemand_readahead
// 地址：0xc046ae04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ondemand_readahead(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4,uint param_5,
                  uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = param_2[3];
  if (param_5 == 0) {
LAB_c046aebc:
    uVar5 = 0x20 - LZCOUNT(param_6 - 1);
    *param_2 = param_5;
    uVar7 = 1 << (uVar5 & 0xff);
    if (uVar6 >> 5 < uVar7) {
      uVar3 = uVar6;
      if (uVar7 <= uVar6 >> 2) {
        uVar3 = 2 << (uVar5 & 0xff);
      }
    }
    else {
      uVar3 = 4 << (uVar5 & 0xff);
    }
    param_2[1] = uVar3;
    if (param_6 < uVar3) {
      uVar5 = uVar3 - param_6;
    }
    else {
      uVar5 = uVar3;
    }
    param_2[2] = uVar5;
LAB_c046aef4:
    uVar7 = param_5;
    if (uVar5 != uVar3) goto LAB_c046aeac;
  }
  else {
    uVar3 = param_2[1];
    uVar7 = uVar3 + *param_2;
    if (uVar7 == param_5 || uVar7 - param_2[2] == param_5) {
      if (uVar3 < uVar6 >> 4) {
        uVar3 = uVar3 << 2;
      }
      else {
        uVar3 = uVar3 << 1;
      }
      *param_2 = uVar7;
    }
    else {
      if (param_4 == 0) {
        if ((uVar6 < param_6) || (param_5 - (param_2[6] >> 0xc | param_2[7] << 0x14) < 2))
        goto LAB_c046aebc;
        iVar1 = page_cache_prev_hole(param_1,param_5 - 1,uVar6);
        uVar4 = (param_5 - 1) - iVar1;
        uVar7 = param_5;
        if (uVar4 <= param_6) goto LAB_c046aeac;
        if (param_5 <= uVar4) {
          uVar4 = uVar4 * 2;
        }
        param_2[2] = 1;
        uVar5 = 1;
        uVar3 = uVar4 + param_6;
        if (uVar6 <= uVar4 + param_6) {
          uVar3 = uVar6;
        }
        *param_2 = param_5;
        param_2[1] = uVar3;
        goto LAB_c046aef4;
      }
      uVar7 = page_cache_next_hole(param_1,param_5 + 1,uVar6);
      if ((uVar7 == 0) || (uVar6 < uVar7 - param_5)) {
        return 0;
      }
      param_6 = param_6 + (uVar7 - param_5);
      *param_2 = uVar7;
      if (param_6 < uVar6 >> 4) {
        uVar3 = param_6 * 4;
      }
      else {
        uVar3 = param_6 * 2;
      }
    }
    if (uVar6 <= uVar3) {
      uVar3 = uVar6;
    }
    param_2[1] = uVar3;
    param_2[2] = uVar3;
    if (param_5 != uVar7) goto LAB_c046aeac;
  }
  if (uVar3 < uVar6 >> 4) {
    uVar7 = uVar3 << 2;
  }
  else {
    uVar7 = uVar3 << 1;
  }
  if (uVar6 <= uVar7) {
    uVar7 = uVar6;
  }
  param_2[2] = uVar7;
  param_2[1] = uVar3 + uVar7;
  uVar7 = param_5;
LAB_c046aeac:
  uVar2 = __do_page_cache_readahead(param_1,param_3,uVar7);
  return uVar2;
}
