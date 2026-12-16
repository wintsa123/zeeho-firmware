// 功能：实现 entry_001008b0：处理相关业务逻辑；调用 func_0x00082754、func_0x00099748、func_0x000a952c、func_0x0009bce4、func_0x00081f98，操作全局量 DAT_0016a258、DAT_0010c392，根据条件分支处理，读写参数对象字段。
// 名称：entry_001008b0
// 地址：0x1008b0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

uint entry_001008b0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar3 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082754(param_2);
  if ((iVar1 == 0) || ((iVar1 - 0x16U & 0xff) < 4)) {
    func_0x00099748(param_3,2);
    uVar5 = 0;
  }
  else if (*(byte *)(param_1 + 2) < 3) {
    iVar1 = func_0x000a952c(iVar3 + 0x54,0x3f);
    if (iVar1 == 0) {
      func_0x00099748(param_3,0x1a);
      uVar5 = 0;
    }
    else {
      uVar4 = (int)(uint)*(byte *)(iVar3 + 0x178) >> *(sbyte *)(param_1 + 2);
      uVar5 = uVar4 & 1;
      if ((uVar4 & 1) == 0) {
        iVar1 = func_0x00082754(param_2);
        if (iVar1 == 1) {
          func_0x00099748(param_3,0);
          *(undefined1 *)(iVar3 + 0x2b5) = 1;
          func_0x0009bce4(param_2,param_2 >> 8,*(undefined1 *)(param_1 + 2));
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        func_0x00099748(param_3,0);
        puVar2 = (undefined1 *)func_0x00081f98(0x1103,0,0x23,0xe);
        func_0x000d8af0(puVar2 + 6,(uint)*(byte *)(param_1 + 2) * 8 + 0x54 + iVar3,8);
        *puVar2 = 0;
        puVar2[4] = *(undefined1 *)(param_1 + 2);
        puVar2[5] = DAT_0010c392;
        *(short *)(puVar2 + 2) = (short)(param_2 >> 8) + 0x80;
        func_0x000d39c0(puVar2);
        uVar5 = 0;
      }
    }
  }
  else {
    func_0x00099748(param_3,0x12);
    uVar5 = 0;
  }
  return uVar5;
}
