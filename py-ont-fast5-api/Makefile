PORTNAME=	ont-fast5-api
DISTVERSIONPREFIX=	release_
DISTVERSION=	4.1.3
PORTREVISION=	1
CATEGORIES=	wip biology python
PKGNAMEPREFIX=	${PYTHON_PKGNAMEPREFIX}

MAINTAINER=	patrick@crandol.com
COMMENT=	Interface to HDF5 files in Oxford Nanopore .fast5 format
WWW=		https://github.com/nanoporetech/ont_fast5_api

LICENSE=	MPL20
LICENSE_FILE=	${WRKSRC}/LICENSE.md

BUILD_DEPENDS=	${PY_SETUPTOOLS} \
		${PYTHON_PKGNAMEPREFIX}wheel>0:devel/py-wheel@${PY_FLAVOR}
RUN_DEPENDS=	${LOCALBASE}/hdf5/lib/plugin/libvbz_hdf_plugin.so:archivers/vbz-compression \
		${PYTHON_PKGNAMEPREFIX}h5py>=3:science/py-h5py@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}numpy>=1.16:math/py-numpy@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}packaging>0:devel/py-packaging@${PY_FLAVOR} \
		${PYTHON_PKGNAMEPREFIX}progressbar>=2.3.1:misc/py-progressbar@${PY_FLAVOR}

USES=		python
USE_GITHUB=	yes

GH_ACCOUNT=	nanoporetech
GH_PROJECT=	ont_fast5_api
USE_PYTHON=	autoplist concurrent pep517 pytest

NO_ARCH=	yes

post-patch:
	${RM} ${WRKSRC}/ont_fast5_api/vbz_plugin/*
	@${REINPLACE_CMD} -e "s|^\(    plugin_path = \).*|\1'${LOCALBASE}/hdf5/lib/plugin'|" \
		${WRKSRC}/ont_fast5_api/compression_settings.py

pre-configure:
	@${REINPLACE_CMD} -e 's|progressbar33|progressbar|g' \
		${WRKSRC}/setup.py \
		${WRKSRC}/README.rst \
		${WRKSRC}/ont_fast5_api/conversion_tools/conversion_utils.py

.include <bsd.port.mk>
