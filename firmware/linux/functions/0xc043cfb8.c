// 功能：格式化 /dev/kmsg 扩展头：通过 scnprintf 输出 priority、seq、时间戳与 continuation 标记（%u,%llu,%llu,%c）。
// 名称：msg_print_ext_header.constprop.0
// 地址：0xc043cfb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void msg_print_ext_header_constprop_0
               (undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  lVar1 = (ulonglong)*param_2 * 0x8d4fdf3b;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  bVar6 = 0x72b020c4 < (uint)lVar1;
  uVar2 = (ulonglong)*param_2 * 0x83126e97 +
          (ulonglong)
          CONCAT14(0x7ced9168 < uVar4 || CARRY4(uVar4 + 0x83126e97,(uint)bVar6),
                   uVar4 + bVar6 + 0x83126e97);
  uVar4 = (uint)(uVar2 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * 0x8d4fdf3b + (uVar2 & 0xffffffff) >> 0x20);
  if ((*(byte *)((int)param_2 + 0xf) & 8) == 0) {
    uVar3 = 0x2d;
  }
  else {
    uVar3 = 99;
  }
  scnprintf(param_1,0x2000,"%u,%llu,%llu,%c;",
            (uint)(*(byte *)((int)param_2 + 0xf) >> 5) | (uint)*(byte *)((int)param_2 + 0xe) << 3,
            param_3,param_4,
            (ulonglong)param_2[1] * 0x83126e97 +
            (ulonglong)CONCAT14(CARRY4(uVar5,uVar4),uVar5 + uVar4) >> 9,uVar3);
  return;
}
