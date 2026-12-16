// 功能：处理 HCI 0x0803 Sniff 模式请求，检查间隔、尝试次数及超时，把最大和最小间隔分别限制到 0x180，提交 0x60d 消息。
// 名称：FUN_00108224
// 地址：0x108224
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00108224(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;

  iVar9 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar3 = func_0x00082794(param_2);
  if (iVar3 == 0) {
    uVar8 = 2;
  }
  else {
    uVar8 = 2;
    if (3 < (iVar3 - 0x16U & 0xff)) {
      uVar7 = (uint)*(ushort *)(param_1 + 2);
      uVar8 = 0x12;
      if ((((((uVar7 < 0x541) && (-1 < (int)(uVar7 << 0x1f))) &&
            (uVar6 = (uint)*(ushort *)(param_1 + 4), 5 < uVar6)) &&
           ((-1 < (int)(uVar6 << 0x1f) && (uVar5 = (uint)*(ushort *)(param_1 + 6), uVar5 != 0)))) &&
          ((*(ushort *)(param_1 + 8) < 0x29 &&
           ((uVar5 <= *(ushort *)(param_1 + 2) >> 1 && (uVar6 <= uVar7)))))) &&
         (((uVar5 + *(ushort *)(param_1 + 8)) * 2 < uVar7 &&
          (uVar8 = 0xc, (int)((uint)*(ushort *)(iVar9 + 0x22) << 0x1d) < 0)))) {
        if (*(char *)(iVar9 + 0x3c) == '\0') {
          iVar3 = func_0x000a9800(iVar9 + 0x54,7);
          if (iVar3 == 0) {
            uVar8 = 0x1a;
          }
          else {
            puVar4 = (ushort *)func_0x00081fe8(0x60d,param_2,param_2,8);
            uVar1 = *(ushort *)(param_1 + 2);
            *puVar4 = uVar1;
            uVar2 = *(ushort *)(param_1 + 4);
            puVar4[1] = uVar2;
            if (0x180 < uVar1) {
              *puVar4 = 0x180;
            }
            if (0x180 < uVar2) {
              puVar4[1] = 0x180;
            }
            puVar4[2] = *(ushort *)(param_1 + 6);
            puVar4[3] = *(ushort *)(param_1 + 8);
            func_0x0008203c();
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0xc;
        }
      }
    }
  }
  func_0x0009978c(param_3,uVar8);
  return 0;
}
