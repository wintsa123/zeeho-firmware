// 功能：轮询 12 字节周期数据记录，累计至设定阈值后调用 0x8016098 提交内部请求，用 0x200008d5 记录下一轮起始位置。
// 名称：FUN_080163d0
// 地址：0x80163d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080163d0(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = (uint)DAT_200008d5;
  // 表项步长为 12 字节，轮询位置由 0x200008d5 保存，触发后由内部请求复用接收接口。
  if (DAT_200008d4 != 0) {
    DAT_200008d5 = DAT_200008d5 - DAT_200008d4 * (DAT_200008d5 / DAT_200008d4);
    uVar5 = 0;
    bVar1 = false;
    do {
      if ((((*(uint *)(&DAT_200008cc + uVar4 * 0xc) <= *(uint *)(&DAT_200008c8 + uVar4 * 0xc)) ||
           (uVar3 = *(uint *)(&DAT_200008c8 + uVar4 * 0xc) + 1,
           *(uint *)(&DAT_200008c8 + uVar4 * 0xc) = uVar3,
           *(uint *)(&DAT_200008cc + uVar4 * 0xc) <= uVar3)) && (!bVar1)) &&
         (iVar2 = FUN_08016098(*(undefined1 *)(uVar4 * 0xc + 0x200008d2),
                               *(undefined2 *)(&DAT_200008d0 + uVar4 * 0xc)), iVar2 == 0)) {
        *(undefined4 *)(&DAT_200008c8 + uVar4 * 0xc) = 0;
        DAT_200008d5 = (char)(uVar4 + 1) - DAT_200008d4 * (char)((uVar4 + 1) / (uint)DAT_200008d4);
        bVar1 = true;
      }
      uVar4 = uVar4 + 1 & 0xff;
      uVar3 = (uint)DAT_200008d4;
      uVar4 = uVar4 - uVar3 * (uVar4 / uVar3) & 0xff;
      uVar5 = uVar5 + 1;
    } while ((uVar5 & 0xff) < uVar3);
  }
  return;
}
