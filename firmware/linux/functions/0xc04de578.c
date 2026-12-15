// 功能：把 UTF-16 字符串转换为 UTF-8：识别代理对并组合码点，调用 utf32_to_utf8 输出，返回写入字节数。
// 名称：utf16s_to_utf8s
// 地址：0xc04de578
// 组件：Linux
// 反编译器：Ghidra 12.2

int utf16s_to_utf8s(ushort *param_1,int param_2,int param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;

  if (param_5 < 1 || param_2 < 1) {
    iVar6 = 0;
  }
  else {
    puVar2 = param_4;
    do {
      uVar5 = (uint)*param_1;
      if (param_3 == 2) {
        uVar5 = (uVar5 & 0xff) << 8 | (uint)(*param_1 >> 8);
      }
      if (uVar5 == 0) break;
      puVar7 = param_1 + 1;
      iVar6 = param_2 + -1;
      if (uVar5 < 0x80) {
        param_5 = param_5 + -1;
        puVar3 = puVar2 + 1;
        *puVar2 = (char)uVar5;
      }
      else {
        if ((uVar5 & 0xfffff800) == 0xd800) {
          if (-1 < (int)(uVar5 << 0x15)) {
            if (iVar6 == 0) break;
            uVar4 = (uint)param_1[1];
            if (param_3 == 2) {
              uVar4 = (uVar4 & 0xff) << 8 | (uint)(param_1[1] >> 8);
            }
            if ((uVar4 & 0xfffffc00) == 0xdc00) {
              puVar7 = param_1 + 2;
              uVar5 = ((uVar5 & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
              iVar6 = param_2 + -2;
              goto LAB_c04de5dc;
            }
          }
        }
        else {
LAB_c04de5dc:
          if ((puVar2 != (undefined1 *)0x0) &&
             (iVar1 = utf32_to_utf8_part_0(uVar5,puVar2,param_5), iVar1 != -1)) {
            param_5 = param_5 - iVar1;
            puVar2 = puVar2 + iVar1;
          }
        }
        puVar3 = puVar2;
      }
      iVar1 = iVar6;
      if (0 < iVar6) {
        iVar1 = param_5;
      }
      puVar2 = puVar3;
      param_2 = iVar6;
      param_1 = puVar7;
    } while (0 < iVar1);
    iVar6 = (int)puVar2 - (int)param_4;
  }
  return iVar6;
}
