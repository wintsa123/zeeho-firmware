// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f592ec、FUN_00f19ce4，使用字符串 "EPTGMK"，并访问全局量 DAT_00f6f42e，根据条件分支处理。
// 名称：FUN_00f57820
// 地址：0xf57820
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f57820(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar3 = 0;
  iVar5 = 0x3c;
  uVar1 = param_1;
  uVar2 = param_2;
  uVar9 = param_3;
  uVar10 = param_4;
  do {
    lVar6 = FUN_00f592b4(param_1,param_2,iVar5,param_4,uVar1,uVar2,uVar9,uVar10);
    iVar4 = (int)lVar6;
    if (lVar6 != 0) {
      uVar1 = (uint)(byte)"EPTGMK"[iVar3];
      if (uVar1 != 0) {
        uVar7 = FUN_00f592ec(1,0,iVar5);
        param_1 = (int)uVar7 - 1U & param_1;
        param_2 = (int)((ulonglong)uVar7 >> 0x20) - (uint)((int)uVar7 == 0) & param_2;
        if (param_1 == 0 && param_2 == 0) {
          uVar2 = 0;
        }
        else {
          lVar6 = (ulonglong)param_1 * 10;
          lVar8 = FUN_00f592ec(1,0,iVar5 + -1);
          lVar8 = lVar8 + CONCAT44(param_2 * 10 + (int)((ulonglong)lVar6 >> 0x20),(int)lVar6);
          uVar2 = FUN_00f592b4((int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar5);
          if (9 < uVar2) {
            iVar4 = iVar4 + 1;
            uVar2 = uVar2 - 10;
          }
        }
        FUN_00f19ce4(&DAT_00f6f42e,iVar4);
        if (uVar2 != 0) {
          FUN_00f19ce4(&DAT_00f6f432,uVar2);
        }
        FUN_00f19ce4(" %ciB%s",uVar1,param_3);
        return;
      }
      break;
    }
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + -10;
    param_4 = 0;
  } while (iVar3 != 6);
  FUN_00f19ce4("%llu Bytes%s",(int)((ulonglong)lVar6 >> 0x20),param_1,param_2,param_3);
  return;
}
