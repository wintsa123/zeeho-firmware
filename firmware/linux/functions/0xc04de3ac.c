// 功能：把 UTF-8 字符串转换为 UTF-16：逐码点解码，处理代理对编码为两个 16 位单元，检查输出上限并返回写入数量。
// 名称：utf8s_to_utf16s
// 地址：0xc04de3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int utf8s_to_utf16s(byte *param_1,int param_2,int param_3,ushort *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uStack_24;

  puVar8 = param_4;
  if (param_5 < 1 || param_2 < 1) {
    iVar2 = 0;
  }
  else {
    do {
      while( true ) {
        bVar1 = *param_1;
        uVar4 = (ushort)bVar1;
        if (bVar1 == 0) goto LAB_c04de45e;
        if ((int)((uint)bVar1 << 0x18) < 0) break;
        param_1 = param_1 + 1;
        if ((param_3 != 1) && (param_3 == 2)) {
          uVar4 = (ushort)bVar1 << 8;
        }
        param_2 = param_2 + -1;
        *puVar8 = uVar4;
LAB_c04de3f8:
        param_5 = param_5 + -1;
        puVar8 = puVar8 + 1;
        iVar2 = param_2;
        if (0 < param_2) {
          iVar2 = param_5;
        }
        if (iVar2 < 1) goto LAB_c04de45e;
      }
      iVar2 = utf8_to_utf32(param_1,param_2,&uStack_24);
      if (iVar2 < 0) {
        return -0x16;
      }
      param_1 = param_1 + iVar2;
      param_2 = param_2 - iVar2;
      if (uStack_24 < 0x10000) {
        uVar7 = uStack_24;
        if ((param_3 != 1) && (param_3 == 2)) {
          uVar7 = (uStack_24 & 0xff) << 8 | uStack_24 >> 8 & 0xff;
        }
        *puVar8 = (ushort)uVar7;
        goto LAB_c04de3f8;
      }
      if (param_5 == 1) {
        return (int)puVar8 - (int)param_4 >> 1;
      }
      uVar7 = uStack_24 - 0x10000 & 0xfffff;
      uVar5 = uVar7 >> 10;
      uVar4 = (ushort)uVar5 | 0xd800;
      uVar6 = (ushort)uStack_24 & 0x3ff | 0xdc00;
      if (param_3 == 2) {
        uVar4 = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar7 >> 0x12) | 0xd8;
        uVar6 = (ushort)((uStack_24 & 0xff) << 8) | (ushort)(uStack_24 >> 8) & 3 | 0xdc;
      }
      param_5 = param_5 + -2;
      puVar3 = puVar8 + 2;
      *puVar8 = uVar4;
      iVar2 = param_2;
      if (0 < param_2) {
        iVar2 = param_5;
      }
      puVar8[1] = uVar6;
      puVar8 = puVar3;
      uStack_24 = uStack_24 - 0x10000;
    } while (0 < iVar2);
LAB_c04de45e:
    iVar2 = (int)puVar8 - (int)param_4 >> 1;
  }
  return iVar2;
}
