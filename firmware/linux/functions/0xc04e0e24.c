// 功能：发送无页简化 FUSE 请求并同步等待：获取请求、填充协议头与参数长度（按不同 opcode 设置最小长度），调用 fuse_request_send，完成后回拷输出并释放请求。
// 名称：fuse_simple_request
// 地址：0xc04e0e24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_simple_request(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = __fuse_get_req(param_1,0,0,param_4,param_4);
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  uVar3 = *(uint *)(param_1 + 0xbc);
  iVar4 = *param_2;
  if (uVar3 < 4) {
    if (iVar4 == 0x11) {
      param_2[0xe] = 0x30;
      goto LAB_c04e0e50;
    }
switchD_c04e0ecc_switchD:
    switch(iVar4) {
    case 1:
    case 6:
    case 8:
    case 9:
    case 0xd:
    case 0x23:
      param_2[0xe] = 0x78;
      uVar3 = *(uint *)(param_1 + 0xbc);
      goto LAB_c04e0e4c;
    case 3:
    case 4:
      param_2[0xe] = 0x60;
      if (0xb < *(uint *)(param_1 + 0xbc)) goto LAB_c04e0e50;
    }
switchD_c04e0ecc_caseD_2:
    if (iVar4 != 0x23) goto LAB_c04e0e50;
  }
  else {
    if (uVar3 < 9) goto switchD_c04e0ecc_switchD;
LAB_c04e0e4c:
    if (0xb < uVar3) goto LAB_c04e0e50;
    if (iVar4 != 8) goto switchD_c04e0ecc_caseD_2;
  }
  param_2[5] = 8;
LAB_c04e0e50:
  *(int *)(uVar2 + 0x2c) = iVar4;
  iVar4 = param_2[3];
  *(int *)(uVar2 + 0x38) = param_2[2];
  *(int *)(uVar2 + 0x3c) = iVar4;
  iVar4 = param_2[4];
  *(int *)(uVar2 + 0x54) = iVar4;
  mmiocpy((void *)(uVar2 + 0x58),param_2 + 5,iVar4 << 3);
  *(byte *)(uVar2 + 0x80) = *(byte *)(uVar2 + 0x80) & 0xfe | *(byte *)(param_2 + 0xc) & 1;
  iVar4 = param_2[0xd];
  *(int *)(uVar2 + 0x84) = iVar4;
  mmiocpy((void *)(uVar2 + 0x88),param_2 + 0xe,iVar4 << 3);
  fuse_request_send(param_1,uVar2);
  uVar3 = *(uint *)(uVar2 + 0x74);
  if ((uVar3 == 0) && ((int)((uint)*(byte *)(param_2 + 0xc) << 0x1f) < 0)) {
    if (param_2[0xd] != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04e0f1a);
      (*pcVar1)();
    }
    uVar3 = *(uint *)(uVar2 + 0x88);
  }
  fuse_put_request(param_1,uVar2);
  return uVar3;
}
