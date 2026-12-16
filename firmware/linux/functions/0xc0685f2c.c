// 功能：ESP输入主流程：解析ESP头与序列号，检查状态方向，skb_cow_data、分配tmp、构建sg并调用crypto_aead解密认证，完成调done。
// 名称：esp_input
// 地址：0xc0685f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int esp_input(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_2c [8];

  iVar9 = *(int *)(param_1 + 500);
  uVar5 = *(uint *)(param_2 + 0x54);
  iVar12 = *(int *)(*(int *)(iVar9 + 0x60) + -0x24);
  uVar4 = iVar12 + 8;
  iVar13 = (uVar5 - 8) - iVar12;
  if (((uVar5 - *(int *)(param_2 + 0x58) < uVar4) &&
      ((uVar5 < uVar4 ||
       (iVar1 = __pskb_pull_tail(param_2,uVar4 + (*(int *)(param_2 + 0x58) - uVar5)), iVar1 == 0))))
     || (iVar13 < 1)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = skb_cow_data(param_2,0,auStack_2c);
    if (-1 < iVar1) {
      if (*(char *)(param_1 + 0x99) < '\0') {
        iVar11 = 4;
        uVar6 = 0xc;
      }
      else {
        iVar11 = 0;
        uVar6 = 8;
      }
      iVar2 = esp_alloc_tmp(iVar9,iVar1,iVar11);
      if (iVar2 == 0) {
        iVar1 = -0xc;
      }
      else {
        *(int *)(param_2 + 0x3c) = iVar2;
        iVar8 = *(int *)(*(int *)(iVar9 + 0x60) + -0x24);
        if (iVar8 == 0) {
          uVar4 = iVar11 + iVar2;
        }
        else {
          uVar4 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x1c);
          uVar4 = iVar11 + iVar2 + uVar4 & ~uVar4;
        }
        uVar5 = iVar8 + uVar4 + 0x3f & 0xffffffc0;
        *(int *)(uVar5 + 0x10) = iVar9 + 0x40;
        iVar9 = *(int *)(iVar9 + 4);
        *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc;
        *(int *)(uVar5 + 0xc) = param_2;
        *(undefined4 *)(uVar5 + 8) = 0xc0685e11;
        *(undefined4 *)(uVar5 + 0x14) = 0;
        uVar10 = iVar9 + 0x43 + uVar5 & 0xfffffffc;
        if (*(char *)(param_1 + 0x99) < '\0') {
          puVar3 = (undefined4 *)skb_push(param_2,4);
          *(undefined4 *)(iVar2 + 3U & 0xfffffffc) = *puVar3;
          *puVar3 = puVar3[1];
          puVar3[1] = *(undefined4 *)(param_2 + 0x38);
          *(int *)(uVar5 + 0xc) = param_2;
          *(undefined4 *)(uVar5 + 0x14) = 0;
          *(undefined4 *)(uVar5 + 8) = 0xc06860ad;
        }
        sg_init_table(uVar10,iVar1);
        iVar1 = skb_to_sgvec(param_2,uVar10,0,*(undefined4 *)(param_2 + 0x54));
        if (-1 < iVar1) {
          uVar7 = iVar12 + iVar13;
          *(uint *)(uVar5 + 0x24) = uVar10;
          *(uint *)(uVar5 + 0x1c) = uVar7;
          *(uint *)(uVar5 + 0x28) = uVar10;
          *(uint *)(uVar5 + 0x20) = uVar4;
          *(undefined4 *)(uVar5 + 0x18) = uVar6;
          if (uVar7 < *(uint *)(*(int *)(uVar5 + 0x10) + -0x40)) {
            iVar9 = -0x16;
          }
          else {
            iVar9 = (**(code **)(*(int *)(*(int *)(uVar5 + 0x10) + 0x20) + -0x34))(uVar5);
            if (iVar9 == -0x73) {
              return -0x73;
            }
          }
          if (*(char *)(param_1 + 0x99) < '\0') {
            esp_input_restore_header(param_2);
          }
          iVar1 = esp_input_done2(param_2,iVar9);
        }
      }
    }
  }
  return iVar1;
}
