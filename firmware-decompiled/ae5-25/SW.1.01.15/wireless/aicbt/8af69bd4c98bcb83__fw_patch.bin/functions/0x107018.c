// 功能：处理 HCI 0x0803 Sniff 模式请求，检查间隔、尝试次数及超时，将最大间隔限制到 0x180，提交 0x60d 消息。
// 名称：FUN_00107018
// 地址：0x107018
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_00107018(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar7 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082754(param_2);
  if (iVar1 == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 2;
    if (3 < (iVar1 - 0x16U & 0xff)) {
      uVar5 = (uint)*(ushort *)(param_1 + 2);
      uVar6 = 0x12;
      if ((((((uVar5 < 0x541) && (-1 < (int)(uVar5 << 0x1f))) &&
            (uVar4 = (uint)*(ushort *)(param_1 + 4), 5 < uVar4)) &&
           ((-1 < (int)(uVar4 << 0x1f) && (uVar3 = (uint)*(ushort *)(param_1 + 6), uVar3 != 0)))) &&
          ((*(ushort *)(param_1 + 8) < 0x29 &&
           ((uVar3 <= *(ushort *)(param_1 + 2) >> 1 && (uVar4 <= uVar5)))))) &&
         (((uVar3 + *(ushort *)(param_1 + 8)) * 2 < uVar5 &&
          (uVar6 = 0xc, (int)((uint)*(ushort *)(iVar7 + 0x22) << 0x1d) < 0)))) {
        if (*(char *)(iVar7 + 0x3c) == '\0') {
          iVar1 = func_0x000a952c(iVar7 + 0x54,7);
          if (iVar1 == 0) {
            uVar6 = 0x1a;
          }
          else {
            puVar2 = (ushort *)func_0x00081f98(0x60d,param_2,param_2,8);
            if (*(ushort *)(param_1 + 2) < 0x181) {
              *puVar2 = *(ushort *)(param_1 + 2);
            }
            else {
              *puVar2 = 0x180;
            }
            puVar2[1] = *(ushort *)(param_1 + 4);
            puVar2[2] = *(ushort *)(param_1 + 6);
            puVar2[3] = *(ushort *)(param_1 + 8);
            func_0x00081fec();
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0xc;
        }
      }
    }
  }
  func_0x00099748(param_3,uVar6);
  return 0;
}
