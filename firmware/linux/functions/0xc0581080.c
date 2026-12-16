// 功能：fbdss pan_display：更新可见区域偏移并提交缓冲交换，随后读取 UI 分辨率为各 fb 补齐宽度。
// 名称：fbdss_pan_display
// 地址：0xc0581080
// 组件：Linux
// 反编译器：Ghidra 12.2

int fbdss_pan_display(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int *piVar5;
  int iVar6;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int aiStack_18c [93];
  int iStack_18;

  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar6 = *(int *)(param_2 + 0x244);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x38) = uVar1;
  uStack_190 = __udivsi3(uVar1,*(undefined4 *)(param_2 + 0x28));
  uStack_194 = *(undefined4 *)(iVar6 + 4);
  iVar2 = _ipc_swapbuf(&uStack_194,*(undefined4 *)(iVar6 + 0x34));
  if ((iVar2 == 0) &&
     (*(int *)(iVar6 + 0x44) = *(int *)(iVar6 + 0x44) + 1, *(int *)(iVar6 + 8) == 0)) {
    mmioset(aiStack_18c,0,0x174);
    iVar2 = _Get_UI_Res(aiStack_18c);
    if (iVar2 == 0) {
      piVar3 = (int *)&DAT_c0849784;
      do {
        piVar4 = piVar3 + 1;
        iVar2 = *piVar3;
        piVar3 = aiStack_18c;
        do {
          if (iVar2 == 0) break;
          iVar6 = *(int *)(iVar2 + 0x244);
          piVar5 = piVar3 + 0x1f;
          if (*(int *)(iVar6 + 4) == *piVar3) {
            *(int *)(iVar6 + 8) = piVar3[0x1b];
          }
          piVar3 = piVar5;
        } while (piVar5 != &iStack_18);
        piVar3 = piVar4;
      } while (piVar4 != (int *)&DAT_c0849790);
      printk(&DAT_c0768710,"fbdss_pan_display",0x67b,uStack_194,uStack_190);
    }
    else {
      printk(&DAT_c07686ec,"fbdss_pan_display",0x677);
    }
    iVar2 = 0;
  }
  return iVar2;
}
