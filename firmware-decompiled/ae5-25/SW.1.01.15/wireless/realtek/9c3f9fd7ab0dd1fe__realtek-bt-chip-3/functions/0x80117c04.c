// 功能：功能未能确认。读取 0x801229c0 的字，写入 v1+0x34 指向的字节，比较 v0 与 5，通过 0x80117cec 的字面量 0x8000a06d 转交处理。
// 名称：FUN_80117c04
// 地址：0x80117c04
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80117c04(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_24;
  undefined1 *apuStack_20 [2];
  int iStack_18;
  code *pcStack_14;

  iVar3 = iRam80117ce8;
  iVar2 = (*pcRam80117cec)(*(undefined4 *)(iRam80117ce8 + 4),apuStack_20);
  iStack_18 = iVar3;
  if (iVar2 == 0) {
    pcStack_14 = pcRam80117cf8;
    (*pcRam80117cf8)(&uStack_28,param_1,4);
    iVar3 = (*pcRam80117cfc)(uStack_27);
    if (iVar3 == 5) {
      iVar2 = (*pcRam80117d00)(uStack_27,&puStack_38);
      if (iVar2 != 0) {
        (*pcRam80117cf4)(2,0xfa,0x6982,0x258a,1,uRam80117cf0,uStack_27);
        return 2;
      }
      uStack_24 = *(undefined1 *)
                   (*(int *)(iRam80117d04 + ((uint)puStack_38 & 0xffff) * 700 + 0x58) + 0x23);
      uVar1 = 0x59;
    }
    else {
      if (iVar3 != 4) {
        return 1;
      }
      uVar1 = 8;
    }
    *apuStack_20[0] = uVar1;
    (*pcStack_14)(apuStack_20[0] + 2,&uStack_28,iVar3);
    apuStack_20[0][1] = (char)iVar3;
    uStack_30 = CONCAT22(uStack_30._2_2_,0x452);
    puStack_38 = apuStack_20[0];
    iVar3 = (*pcRam80117d0c)(*puRam80117d08,apuStack_20[0],uStack_34,uStack_30,uStack_2c);
    if (iVar3 != 0) {
      (*pcRam80117d10)(*(undefined4 *)(iStack_18 + 4),apuStack_20[0]);
    }
  }
  else {
    (*pcRam80117cf4)(0,0xfa,0x696f,0x31,0,uRam80117cf0,0);
  }
  return 1;
}
