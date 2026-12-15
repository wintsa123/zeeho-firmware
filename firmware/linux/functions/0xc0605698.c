// 功能：序列化输出报告：清零 report 缓冲后遍历字段调用 implement 把字段值写入报告数据。
// 名称：hid_output_report
// 地址：0xc0605698
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_output_report(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uStack_40;
  int *piStack_3c;

  puVar2 = param_2;
  if (*(int *)(param_1 + 8) != 0) {
    puVar2 = param_2 + 1;
    *param_2 = (char)*(int *)(param_1 + 8);
  }
  __memzero(puVar2,(*(int *)(param_1 + 0x414) - 1U >> 3) + 1);
  uVar4 = *(uint *)(param_1 + 0x410);
  if (uVar4 != 0) {
    piStack_3c = (int *)(param_1 + 0xc);
    uStack_40 = 0;
    do {
      piStack_3c = piStack_3c + 1;
      iVar6 = *piStack_3c;
      iVar9 = *(int *)(iVar6 + 0x20);
      uVar8 = *(uint *)(iVar6 + 0x1c);
      uVar11 = *(undefined4 *)(param_1 + 0x418);
      if (iVar9 != 0) {
        uVar4 = 1 << (uVar8 - 1 & 0xff);
        iVar7 = 0;
        iVar10 = *(int *)(iVar6 + 0x18);
        do {
          while (*(int *)(iVar6 + 0x2c) < 0) {
            uVar5 = *(uint *)(*(int *)(iVar6 + 0x28) + iVar7 * 4);
            uVar3 = uVar5 & (1 << (uVar8 & 0xff)) - 1U;
            if ((1 < ((int)uVar5 >> (uVar8 - 1 & 0xff)) + 1U) &&
               (uVar3 = uVar4 - 1 & ~((int)uVar5 >> 0x20), (int)uVar5 < 0)) {
              uVar3 = uVar4;
            }
            iVar7 = iVar7 + 1;
            implement(uVar11,puVar2,iVar10,uVar8,uVar3);
            iVar10 = iVar10 + uVar8;
            if (iVar9 == iVar7) goto LAB_c0605768;
          }
          iVar1 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          implement(uVar11,puVar2,iVar10,uVar8,*(undefined4 *)(*(int *)(iVar6 + 0x28) + iVar1));
          iVar10 = iVar10 + uVar8;
        } while (iVar9 != iVar7);
LAB_c0605768:
        uVar4 = *(uint *)(param_1 + 0x410);
      }
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 < uVar4);
  }
  return;
}
