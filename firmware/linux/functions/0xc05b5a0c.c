// 功能：检测 CD 介质是否变化：向驱动器发送 TEST UNIT READY，解析 sense 数据判断介质状态。
// 名称：media_changed
// 地址：0xc05b5a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool media_changed(int *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *param_1;
  uVar4 = 1 << (param_2 & 0xff);
  bVar6 = (uVar4 & *(byte *)((int)param_1 + 0x23) >> 6) != 0;
  if ((int)((*(uint *)(iVar5 + 0x34) & ~param_1[5]) << 0x18) < 0) {
    if (*(code **)(iVar5 + 0xc) == (code *)0x0) {
      iVar5 = (**(code **)(iVar5 + 0x10))(param_1,0x7fffffff);
      uVar3 = (uint)(iVar5 != 0);
    }
    else {
      if (param_2 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc05b5a96);
        (*pcVar1)();
      }
      uVar2 = (**(code **)(iVar5 + 0xc))(param_1,1,0x7fffffff);
      uVar3 = param_1[10];
      param_1[10] = 0;
      uVar3 = (uVar3 | uVar2) & 1;
      param_1[9] = uVar2 | param_1[9];
    }
    if (uVar3 != 0) {
      uVar2 = 3;
      *(undefined1 *)((int)param_1 + 0x4d) = 0;
    }
    else {
      uVar2 = (uint)(*(byte *)((int)param_1 + 0x23) >> 6);
    }
    bVar6 = uVar3 != 0 || bVar6;
    *(byte *)((int)param_1 + 0x23) =
         *(byte *)((int)param_1 + 0x23) & 0x3f | (byte)((uVar2 & ~uVar4) << 6);
  }
  return bVar6;
}
